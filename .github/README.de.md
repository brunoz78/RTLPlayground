# RTLPlayground mit deutscher Oberfläche

🇬🇧 [English](README.md) · 🇩🇪 Deutsch

Fertige Firmware-Images von [RTLPlayground](https://github.com/RTLPlayground/firmware) für günstige 2.5G-Switches mit Realtek-Chip (RTL8372/RTL8373), **mit deutscher Weboberfläche** und ein paar Korrekturen, die im Original noch fehlen.

RTLPlayground ist eine quelloffene Ersatz-Firmware für diese Switches. Dieser Fork entwickelt sie nicht weiter, sondern baut den aktuellen Stand des Originals **jede Woche automatisch** als Images für die Modelle unten und veröffentlicht sie als Release.

## Was ist anders als im Original?

- **Deutsche Weboberfläche** – sie erscheint, wenn der Browser auf Deutsch eingestellt ist, sonst Englisch.
- **Eigene Korrekturen**, die im Original noch fehlen oder dort erst als Vorschlag (PR) liegen. Welche genau, steht in jedem Release unter „Zusätzlich enthalten“. Sobald das Original eine Korrektur übernimmt, fällt sie hier wieder weg.
- **Änderungen auf Deutsch:** Jedes Release beschreibt, was seit dem letzten Build neu ist. Die ganze Geschichte steht in [CHANGELOG-de.md](https://github.com/brunoz78/RTLPlayground/blob/main/CHANGELOG-de.md).

Die Version in der Weboberfläche sieht so aus: `v0.1.0-20261204-a558200-p5` – Version des Originals, Build-Datum, Stand des Originals und die Zahl der eigenen Korrekturen (`p5`).

## Modelle

| Modell | Image |
|---|---|
| keepLiNK KP-9000-9XHML-X, Platine V3.1 | `…-KEEPLINK_KP_9000_9XHML_X_V3_1.bin` |
| keepLiNK KP-9000-9XHML-X, Platine V3.2 | `…-KEEPLINK_KP_9000_9XHML_X_V3_2.bin` |
| Lianguo / HORACO ZX-SWTGW215AS | `…-LIANGUO_ZX_SWTGW215AS.bin` |
| Mokerlink / HORACO ZX-SWTGW218AS | `…-MOKERLINK_ZX_SWTGW218AS.bin` |

Andere Modelle unterstützt das Original ebenfalls – siehe dessen [Geräteliste](https://github.com/RTLPlayground/firmware/blob/main/doc/supported_devices.md). Images dafür gibt es hier nicht.

## Herunterladen und aufspielen

Die Images liegen unter **[Releases](https://github.com/brunoz78/RTLPlayground/releases/latest)**.

- **Switch läuft schon mit RTLPlayground:** in der Weboberfläche unter *Firmware* das passende `.bin` hochladen. Die Konfiguration bleibt erhalten.
- **Switch hat noch die Original-Firmware:** einmalig über die Firmware-Update-Seite der Original-Weboberfläche mit dem OEM-Installer aus [Erstinstallation](https://github.com/brunoz78/RTLPlayground/releases/tag/erstinstallation), danach mit den Images aus dem neuesten Release aktualisieren. Alternativ per Klemme direkt auf den Flash-Chip. **Achtung:** Zurück zur Original-Firmware geht es danach nur noch per Klemme.

Nach einem Update auf ein neues Release kann es nötig sein, den Switch **einmal stromlos zu machen**. Das steht dann im jeweiligen Release.

## Home Assistant

Mit der Integration **[Generic Realtek Switch](https://github.com/brunoz78/generic_realtek_switch_ha)** (installierbar über HACS) erscheinen die Switches in Home Assistant. Die Integration erkennt RTLPlayground automatisch und bietet damit unter anderem:

- Port-Status, Geschwindigkeit, Zähler und Chip-Temperatur
- eine Dashboard-Karte mit allen Ports wie in der Weboberfläche
- Ports per Schalter ein- und ausschalten, Neustart-Taste
- **Firmware-Update direkt aus Home Assistant:** Sie zeigt neue Releases dieses Forks an und spielt das passende Image auf.

## Mehr über RTLPlayground

Die technische Dokumentation (Englisch), die Unterstützung weiterer Geräte und das Melden von Fehlern laufen beim Original: **[RTLPlayground/firmware](https://github.com/RTLPlayground/firmware)**. Dessen Beschreibung steht auch in diesem Fork unter [README.md](https://github.com/brunoz78/RTLPlayground/blob/main/README.md).
