/*
 * Keeping the admin password out of what the web interface shows.
 *
 * The password lives in the startup configuration, which execute_config()
 * replays at boot. A configuration whose first character is '#' holds the
 * current commands, with the password as "system password"; any other is read
 * as an old one, where it is "passwd". The format stays as it is. What
 * changes is what the web server hands out and takes in:
 *
 * - cfgpass_hide() drops every password line, old or new, from a text about
 *   to be sent: the configuration (GET /config) and the command log
 *   (GET /cmd_log), which would otherwise carry a password set through the
 *   console or the System page.
 * - cfgpass_keep() runs on a configuration about to be saved (POST
 *   /config). The web interface never sees the password, so what it saves
 *   has no password line; the running password is put back, in the format the
 *   text is in. A text that does carry a line for its format sets that
 *   password, as before. The line goes to the front, so that it is always in
 *   the part of the configuration a single reply covers, but after the
 *   '#' line: that one has to stay first, or the switch would take the whole
 *   configuration for an old one.
 *
 * Both work on the text at cfgpass_buf, cfgpass_len bytes long, and update
 * the two in place. This sits in bank 3: the web server's own bank is full.
 */

#pragma codeseg BANK3
#pragma constseg BANK3

#include <stdint.h>
#include "rtl837x_common.h"
#include "cfgpass.h"

extern __xdata char passwd[21];
extern __xdata uint8_t outbuf[];
extern __xdata uint16_t slen;
extern __xdata uint8_t config_buf[];
extern __xdata uint16_t cfg_pos, cfg_body, cfg_end;

__xdata uint8_t * __xdata cfgpass_buf;
__xdata uint16_t cfgpass_len;
__xdata uint8_t * __xdata cfgpass_floor;

static __code const char cp_old[] = "passwd ";
static __code const char cp_new[] = "system password ";
static __code const char * __xdata cp_w;
static __xdata uint16_t cp_in, cp_out, cp_line, cp_at;
static __xdata uint8_t cp_n, cp_i, cp_c;
static __xdata uint8_t cp_drop;

/* Whether the line at cfgpass_buf[cp_line] is the command cp_w, whose words
 * each end in a blank. Leading and repeated blanks are allowed, and so is a
 * line that ends right after the last word. */
static uint8_t cp_is_cmd(void)
{
	cp_at = cp_line;
	cp_i = 0;
	do {
		while (cp_at < cfgpass_len && (cfgpass_buf[cp_at] == ' ' || cfgpass_buf[cp_at] == '\t'))
			cp_at++;
		for (; cp_w[cp_i] != ' '; cp_i++) {
			if (cp_at >= cfgpass_len || cfgpass_buf[cp_at] != cp_w[cp_i])
				return 0;
			cp_at++;
		}
		cp_i++;
		/* Tests as statements: a combined condition costs the compiler a bit
		 * variable in internal RAM */
		cp_c = '\n';
		if (cp_at < cfgpass_len)
			cp_c = cfgpass_buf[cp_at];
		if (cp_c == '\n' || cp_c == '\r' || cp_c == 0)
			break;
		if (cp_c != ' ' && cp_c != '\t')
			return 0;
	} while (cp_w[cp_i]);
	if (cp_w[cp_i])
		return 0;
	return 1;
}

void cfgpass_hide(void) __banked
{
	cp_out = 0;
	cp_line = 0;
	while (cp_line < cfgpass_len) {
		cp_w = cp_old;
		cp_drop = cp_is_cmd();
		if (!cp_drop) {
			cp_w = cp_new;
			cp_drop = cp_is_cmd();
		}
		for (cp_in = cp_line; cp_in < cfgpass_len; cp_in++) {
			if (!cp_drop)
				cfgpass_buf[cp_out++] = cfgpass_buf[cp_in];
			if (cfgpass_buf[cp_in] == '\n') {
				cp_in++;
				break;
			}
		}
		cp_line = cp_in;
	}
	cfgpass_len = cp_out;
}

/* Writes cp_c, a byte at a time through xdata: internal RAM has no room left
 * for the pointers a copy in one expression needs */
static void cp_put(void)
{
	cfgpass_buf[cp_out] = cp_c;
	cp_out++;
}

uint8_t cfgpass_keep(void) __banked
{
	cp_w = cp_old;
	if (cfgpass_len && cfgpass_buf[0] == '#')
		cp_w = cp_new;

	for (cp_line = 0; cp_line < cfgpass_len; ) {
		if (cp_is_cmd())
			return 1;
		while (cp_line < cfgpass_len && cfgpass_buf[cp_line] != '\n')
			cp_line++;
		cp_line++;
	}

	/* The command, the password and '\n' */
	for (cp_n = 0; cp_w[cp_n]; cp_n++)
		;
	for (cp_i = 0; passwd[cp_i]; cp_i++)
		;
	cp_n += cp_i;
	cp_n++;
	if (cfgpass_buf - cfgpass_floor < cp_n)
		return 0;

	/* Make room ahead of the text, then move a '#' line back to the front */
	cfgpass_buf -= cp_n;
	cfgpass_len += cp_n;
	cp_out = 0;
	cp_drop = 1;
	if (cp_w == cp_new) {
		cp_in = cp_n;
		do {
			cp_c = '\n';
			/* Nothing but a '#' line without its end: the '\n' goes in between */
			if (cp_in >= cfgpass_len)
				cp_drop = 0;
			else
				cp_c = cfgpass_buf[cp_in];
			cp_put();
			cp_in++;
		} while (cp_c != '\n');
	}
	for (cp_i = 0; cp_w[cp_i]; cp_i++) {
		cp_c = cp_w[cp_i];
		cp_put();
	}
	for (cp_i = 0; passwd[cp_i]; cp_i++) {
		cp_c = passwd[cp_i];
		cp_put();
	}
	cp_c = '\n';
	if (cp_drop)
		cp_put();
	return 1;
}

void cfgpass_hide_reply(void) __banked
{
	cfgpass_buf = outbuf;
	cfgpass_len = slen;
	cfgpass_hide();
	slen = cfgpass_len;
}

uint8_t cfgpass_keep_upload(void) __banked
{
	cfgpass_buf = config_buf + cfg_body;
	cfgpass_len = cfg_end - cfg_body;
	cfgpass_floor = config_buf + cfg_pos;
	if (!cfgpass_keep())
		return 0;
	cfg_body = cfgpass_buf - config_buf;
	return cfg_end - cfg_body + 1 <= CONFIG_LEN;
}
