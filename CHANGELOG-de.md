# Änderungen – RTLPlayground mit deutscher Oberfläche

Was sich in den Firmware-Builds dieses Forks geändert hat, das Neueste zuoberst. Jeder Abschnitt entspricht einem Build vom genannten Datum, mit den Änderungen aus dem Original ([RTLPlayground/firmware](https://github.com/RTLPlayground/firmware)) seit dem Build davor. Die Nummern verweisen auf die PRs und Issues im Original. Mit **(von dir)** markierte Punkte stammen aus diesem Fork.

Die Images selbst gibt es unter [Releases](https://github.com/brunoz78/RTLPlayground/releases).

## Firmware vom 01.01.2027

### Wichtig für deine Switches

- **ZX-SWTGW218AS (Platine PCB-SWTG118AS-V2.0):** Der Switch setzt den Netzwerkchip RTL8224 jetzt bei jedem Start zurück. Bisher konnten Einstellungen aus einer früheren Firmware oder von Befehlen aus der Konsole einen Neustart überstehen ([#1185](https://github.com/RTLPlayground/firmware/issues/1185), von dir getestet). Die anderen Modelle in diesem Build sind nicht betroffen.

### Neue Geräte

- NPA AP-7024-2.5G (Platine F7005-2.5GPOE-V1.0) ([#1038](https://github.com/RTLPlayground/firmware/issues/1038))
- XikeStor SKS3200-8E1X-P ([#1186](https://github.com/RTLPlayground/firmware/issues/1186))
- Sodola SL902-SWTG024AS mit neuer Platine ([#1102](https://github.com/RTLPlayground/firmware/issues/1102))
- Hisource Hi-K0801WS (Platine PCB-K0801W-V1.0) ([#1166](https://github.com/RTLPlayground/firmware/issues/1166))

### Sonstiges

- Geräteliste sortiert ([#1154](https://github.com/RTLPlayground/firmware/issues/1154))

## Firmware vom 30.12.2026

### Wichtig für deine Switches

- **Spanning Tree:** Ein wegen einer Schleife gesperrter Port wird jetzt sofort wieder gesperrt, wenn die Schleife zurückkommt, während er noch lernt. Bisher blieb er im Lernzustand und merkte sich Adressen aus einem Teil des Netzes, in den er gar nichts weiterleitet ([#1010](https://github.com/RTLPlayground/firmware/issues/1010)). Betrifft dich nur, wenn Spanning Tree eingeschaltet ist.

### Neue Geräte

- YULINCA 2G09110GSN ([#1183](https://github.com/RTLPlayground/firmware/issues/1183))

### Sonstiges

- Dokumentation: Gerätenamen auf mehreren Seiten korrigiert ([#1159](https://github.com/RTLPlayground/firmware/issues/1159), [#1169](https://github.com/RTLPlayground/firmware/issues/1169), [#1171](https://github.com/RTLPlayground/firmware/issues/1171)) und einen Patch für den Compiler beschrieben ([#1172](https://github.com/RTLPlayground/firmware/issues/1172))

## Firmware vom 25.12.2026

### Wichtig für deine Switches

- **Schutz vor fehlerhaften Netzwerkpaketen:** TCP-Pakete mit falscher Längenangabe werden jetzt in jedem Fall verworfen, auch beim Verbindungsaufbau. Bisher konnte der Switch dabei über das Paketende hinaus lesen ([#1036](https://github.com/RTLPlayground/firmware/issues/1036)).
- **Laufzeit und Sekundenzähler:** Der Switch zählt die Sekunden jetzt selbst statt über ein Register im Chip ([#1084](https://github.com/RTLPlayground/firmware/issues/1084)). Darauf stützen sich die angezeigte Laufzeit, die Uhrzeit per NTP, das Ablaufen der Anmeldung und die Taste am Gerät. Ein leerer SFP-Anschluss, der bisher nur für den Zähler in Betrieb blieb, wird jetzt ganz abgeschaltet. **Nach dem Update kurz prüfen, ob die Laufzeit hochzählt und die SFP-Ports Link haben.**

### Weboberfläche und Netzwerk

- Die Seite mit den MAC-Adressen bleibt nicht mehr leer, nachdem ein Gerät eine Multicast-Gruppe verlassen hat ([#908](https://github.com/RTLPlayground/firmware/issues/908))
- Die Anmeldung klappt auch mit Programmen, die beim Senden den Zeichensatz mitgeben ([#1035](https://github.com/RTLPlayground/firmware/issues/1035))
- Vorbereitung für künftige Funktionen: Die Firmware kann prüfen, ob ein Empfänger im Netz schon bekannt ist, bevor sie ein Paket sendet ([#1114](https://github.com/RTLPlayground/firmware/issues/1114)). Am Verhalten ändert sich nichts.

### Neue Geräte

- KuWfi 8-Port 2,5G PoE (Platine HG0801XG-V1.1) ([#1107](https://github.com/RTLPlayground/firmware/issues/1107))
- MokerLink 2G04210GSMX (Platine S600P-4G-1XTG-1SX) ([#1138](https://github.com/RTLPlayground/firmware/issues/1138))
- Lianguo LG-SG13P-2.5G, Switch für die Unterputzdose ([#1061](https://github.com/RTLPlayground/firmware/issues/1061))
- Netcore GS9 mit Platine PB-2122 ([#1157](https://github.com/RTLPlayground/firmware/issues/1157))
- Davuaz Da-K6402W (Platine PCB-K0402W-V3.0) ([#1160](https://github.com/RTLPlayground/firmware/issues/1160))

### Sonstiges

- SFP+-Modul wird auf der Platine PCB-AFG-SWTG118ANS-V1.2-17459 richtig erkannt ([#1150](https://github.com/RTLPlayground/firmware/issues/1150))
- Unterstützung für Flash-Chips bis 16 MB ([#1149](https://github.com/RTLPlayground/firmware/issues/1149))
- Seltener Fehler beim Bauen des Compilers behoben ([#1155](https://github.com/RTLPlayground/firmware/issues/1155))

## Firmware vom 18.12.2026

### Wichtig für deine Switches

- **KP-9000 (RTL8224):** Die Korrektur für das vertauschte Datenpaar zwischen Hauptchip und dem RTL8224-Portchip wird jetzt erst gesetzt, wenn der RTL8224 erkannt ist, und nur noch bei der N-Chip-Variante ([#1104](https://github.com/RTLPlayground/firmware/issues/1104)). Die Wirkung bleibt gleich, nur der Zeitpunkt ändert sich. **Nach dem Update kurz prüfen, ob alle 2,5G-Ports Link haben, auch nach Strom aus/ein.**

### Weboberfläche und Netzwerk

- Französische Übersetzung erweitert ([#1135](https://github.com/RTLPlayground/firmware/issues/1135)). Die deutsche Oberfläche ist davon nicht betroffen.

### Neue Geräte

- Mercusys MS108GS-M2 (Platine 2030501262), mit Ansteuerung der Port-LEDs ([#1113](https://github.com/RTLPlayground/firmware/issues/1113))
- Sodola SGT0108S ([#963](https://github.com/RTLPlayground/firmware/issues/963))
- AMPCOM WAMJHJ-8125MNG ([#1117](https://github.com/RTLPlayground/firmware/issues/1117))
- MokerLink 2G05110GS ([#1124](https://github.com/RTLPlayground/firmware/issues/1124))

### Sonstiges

- Regeln für die Mitarbeit mit KI-Werkzeugen im Original (AGENTS.md, [#1125](https://github.com/RTLPlayground/firmware/issues/1125))
- Tabelle der unterstützten Geräte aufgeräumt ([#1122](https://github.com/RTLPlayground/firmware/issues/1122))

## Firmware vom 11.12.2026

### Wichtig für deine Switches

- **Code der internen Ports aufgeräumt:** Die MDI-Einstellung der eingebauten Ports war doppelt vorhanden, eine Kopie wurde entfernt ([#1105](https://github.com/RTLPlayground/firmware/issues/1105)). Das Verhalten sollte gleich bleiben. Falls nach dem Update ein Kupfer-Port keinen Link mehr bekommt, bitte melden.

### Weboberfläche und Netzwerk

- Französische Übersetzung korrigiert und erweitert ([#1106](https://github.com/RTLPlayground/firmware/issues/1106), [#1115](https://github.com/RTLPlayground/firmware/issues/1115)). Die deutsche Oberfläche ist davon nicht betroffen.

### Neue Geräte

- Horaco ZX-AFGW-SWTG218ANS-150 (Platine PCB-AFG-SWTG118ANS-V1.2-17459) ([#924](https://github.com/RTLPlayground/firmware/issues/924))
- YuLinca 2G09110GSMN ([#1110](https://github.com/RTLPlayground/firmware/issues/1110))
- Platine PCB-SWTG115AS-V1.0-11639 ([#1064](https://github.com/RTLPlayground/firmware/issues/1064))

### Sonstiges

- Dokumentation: Die Geräteseiten verweisen jetzt auf eine gemeinsame Installationsanleitung ([#1099](https://github.com/RTLPlayground/firmware/issues/1099)).

## Firmware vom 08.12.2026

### Wichtig für deine Switches

- **215AS Port 5: der Fix ist jetzt im Original.** Der SerDes-Reset des RTL8221B ist entfernt, und Switch-Chips der N-Variante drehen die Empfangsleitung von SDS 0 wieder korrekt um ([#1100](https://github.com/RTLPlayground/firmware/issues/1100), behebt [#1088](https://github.com/RTLPlayground/firmware/issues/1088)). Der eigene Patch `rtl8221b-no-sds-reset` (von dir) fällt dadurch weg, die Version endet jetzt auf `-p4`.
  - Wer vom Build vom 04.12. kommt: nichts zu beachten, dort fehlte der Reset schon.
  - Wer den 215AS mit einem Build mit Reset betreibt (Original ab dem 01.12. ohne den eigenen Patch): nach dem Update **einmal stromlos machen**, sonst bleibt Port 5 ohne Daten.

### Neue Geräte

- FOXNEO FNS-1200 ([#1090](https://github.com/RTLPlayground/firmware/issues/1090))
- XikeStor SKS3200-4E2X als eigenes Gerät ([#1097](https://github.com/RTLPlayground/firmware/issues/1097))
- Flash-Chip Winbond W25Q16BV wird erkannt ([#1098](https://github.com/RTLPlayground/firmware/issues/1098))

### Sonstiges

- Doku: die Seite zur Platine 2M-PCB43-V2.1 verweist auf die allgemeine Installationsanleitung ([#1078](https://github.com/RTLPlayground/firmware/issues/1078))
- Doku: Seite zur Platine PCB-SWTG118AS-V1.0-11430 ergänzt ([#1093](https://github.com/RTLPlayground/firmware/issues/1093))

## Firmware vom 04.12.2026

### Wichtig für deine Switches

- **Neuer eigener Patch `rtl8221b-no-sds-reset` (von dir):** Beim 215AS kamen seit [#1067](https://github.com/RTLPlayground/firmware/issues/1067) an Port 5 keine Daten mehr durch, obwohl der Link stand. Der Patch lässt den neuen SerDes-Reset des RTL8221B weg. Gemeldet im Original als Issue [#1088](https://github.com/RTLPlayground/firmware/issues/1088). Wer den 215AS mit einer Firmware ab dem 01.12. betrieben hat, muss ihn nach dem Update **einmal stromlos machen**, damit Port 5 wieder geht.
- **Betriebszeit läuft wieder bei leerem SFP-Steckplatz:** SDS 0 bleibt im SGMII-Modus statt abgeschaltet. Seit [#1067](https://github.com/RTLPlayground/firmware/issues/1067) blieb die Betriebszeit sonst auf 0 ([#1081](https://github.com/RTLPlayground/firmware/issues/1081))
- **Reset der externen PHYs überarbeitet**, beim 2M_PCB23_V3.1 liegt der Reset-Pin des RTL8224 an GPIO30 ([#1076](https://github.com/RTLPlayground/firmware/issues/1076))
- **Keine Flut von Link-Wechsel-Meldungen mehr für den internen CPU-Port** ([#1079](https://github.com/RTLPlayground/firmware/issues/1079))

### Weboberfläche und Netzwerk

- **Die VLAN-Liste wird immer nur aus einer Abfrage zugleich gefüllt** ([#1048](https://github.com/RTLPlayground/firmware/issues/1048))
- Nach einem mehrzeiligen Befehl gilt die Konfiguration als ungespeichert ([#995](https://github.com/RTLPlayground/firmware/issues/995))
- **TCP: verlorene Pakete werden mit sinnvollem Abstand neu gesendet**, Daten gehen in zwei Hälften hinaus ([#1065](https://github.com/RTLPlayground/firmware/issues/1065))
- **Spanning Tree: ein Admin-Edge-Port leitet weiter, sobald sein Link steht** ([#1011](https://github.com/RTLPlayground/firmware/issues/1011))

### Neue Geräte

- TP-Link TL-SG108S-M2 (UN2.6 / Platine 2000000873) ([#1074](https://github.com/RTLPlayground/firmware/issues/1074))
- Sodola SL902-SWTGW218AS und SL902-SWTG018AS ([#1075](https://github.com/RTLPlayground/firmware/issues/1075))

### Sonstiges

- Sitzungsverwaltung in den Webserver verschoben ([#912](https://github.com/RTLPlayground/firmware/issues/912))
- rtl8224_wait_ready() in phy_config_8224() zusammengeführt ([#1076](https://github.com/RTLPlayground/firmware/issues/1076))
- Neue und strengere Tests: Segment hinter Verwaltungs-VLAN-Tag, falsches Sitzungs-Cookie, Abbruch bei undefiniertem Verhalten ([#1065](https://github.com/RTLPlayground/firmware/issues/1065), [#1012](https://github.com/RTLPlayground/firmware/issues/1012), [#987](https://github.com/RTLPlayground/firmware/issues/987))
- Doku: Bilder auf JPEG umgestellt, Beispiel für MACHINE korrigiert, überholte uIP-Beschreibung entfernt ([#856](https://github.com/RTLPlayground/firmware/issues/856), [#822](https://github.com/RTLPlayground/firmware/issues/822), [#1065](https://github.com/RTLPlayground/firmware/issues/1065))
- Eintrag im CHANGELOG des Originals zur Betriebszeit ([#1081](https://github.com/RTLPlayground/firmware/issues/1081))

## Firmware vom 01.12.2026

- Gerätedefinitionen: unbenutzte Ports mit 0xFF statt 0x00 markiert, damit 0 ein gültiger Port ist (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Weniger internes RAM für lokale Variablen (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Debug-Build repariert (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Tests an die neue Struktur angepasst (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Doku aktualisiert (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Makro FIXED_LINK für feste Verbindungen (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Makro EPHY_RTL8224 (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Makro EPHY_RTL8221B (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Makro EPHY_RTL8261BE (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- RTL8261: eigene Struktur für die PHY-Einstellungen (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Gerätedateien auf den neuen Standard umgestellt (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- **Webserver: beantwortet auch eine Anfrage, die gleich mit dem TCP-Handshake ankommt** (PR [#981](https://github.com/RTLPlayground/firmware/issues/981))
- RTL8261: SerDes-Einrichtung nach sds_pcs_config() verschoben (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Code auf die neuen SerDes-Einstellungen umgestellt (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- **Gerätedefinitionen umgebaut:** SFP-Steckplätze, externe PHYs und feste Verbindungen werden einheitlich beschrieben. Deine Targets und Platinen-Namen bleiben gleich (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- SerDes-Einrichtung überarbeitet (PR [#1067](https://github.com/RTLPlayground/firmware/issues/1067))
- Konsole: falsche «ntp»- oder «dns»-Befehle werden als Fehler gemeldet (PR [#1049](https://github.com/RTLPlayground/firmware/issues/1049))
- CHANGELOG: RTL8261BE-Ports empfangen, Port-Reihenfolge S600W(P) (PR [#1040](https://github.com/RTLPlayground/firmware/issues/1040))
- RTL8261BE: SerDes-Polarität pro Platine (PR [#1040](https://github.com/RTLPlayground/firmware/issues/1040))
- S600W(P)-4GT-2XGT-SE: 10G-Ports waren vertauscht (PR [#1040](https://github.com/RTLPlayground/firmware/issues/1040))
- Französische Übersetzungen ergänzt (PR [#1060](https://github.com/RTLPlayground/firmware/issues/1060))
- Weboberfläche: Struktur umformatiert, advsel entfernt (PR [#1058](https://github.com/RTLPlayground/firmware/issues/1058))
- **Weboberfläche: die Auswahl der Port-Geschwindigkeit zeigt den gespeicherten Wert wieder richtig an** (PR [#1058](https://github.com/RTLPlayground/firmware/issues/1058))
- Weboberfläche: Flash-Grösse wird beim Öffnen der Firmware-Seite geprüft (PR [#1053](https://github.com/RTLPlayground/firmware/issues/1053))
- Weboberfläche: Firmware-Upload auch bei 16 MB Flash möglich (PR [#1052](https://github.com/RTLPlayground/firmware/issues/1052))
- Weboberfläche: Firmware-Upload bei weniger als 1 MB Flash gesperrt (die HA-Integration macht das ab v1.2.21 auch) (PR [#864](https://github.com/RTLPlayground/firmware/issues/864))
- **«vlan 1 d» bleibt in der gespeicherten Konfiguration**, ein gelöschtes VLAN 1 kommt nach dem Neustart nicht zurück (PR [#1041](https://github.com/RTLPlayground/firmware/issues/1041))
- PHY: MMD7-Register 0x20 Bit 14 ist MASTER, nicht SLAVE (PR [#1039](https://github.com/RTLPlayground/firmware/issues/1039))
- CHANGELOG: RTL8261BE-Ports bieten 5G und 10G an (PR [#1039](https://github.com/RTLPlayground/firmware/issues/1039))
- RTL8261BE: Ports bieten 5G und 10G an (PR [#1039](https://github.com/RTLPlayground/firmware/issues/1039))
- **Netzwerk-Stack: IP-Länge wird mit dem tatsächlichen IP-Teil des Pakets abgeglichen** (PR [#979](https://github.com/RTLPlayground/firmware/issues/979))
- Weboberfläche: VLAN-ID wird vor dem Anlegen geprüft (PR [#1047](https://github.com/RTLPlayground/firmware/issues/1047))
- EEE: Status von Port 8 wird angezeigt (PR [#1024](https://github.com/RTLPlayground/firmware/issues/1024))
- Weboberfläche: Bandbreitenlimit so gesendet, dass der Switch es nicht mit einem Schlüsselwort verwechselt (PR [#1003](https://github.com/RTLPlayground/firmware/issues/1003))
- Webserver: Prozent-Kodierung mit Kleinbuchstaben wird richtig gelesen (PR [#1044](https://github.com/RTLPlayground/firmware/issues/1044))
- Spanning Tree: der Guard reagiert einmal statt bei jedem BPDU (PR [#1009](https://github.com/RTLPlayground/firmware/issues/1009))
- Webserver: Sitzungs-Cookie wird am ganzen Namen erkannt (PR [#998](https://github.com/RTLPlayground/firmware/issues/998))
- **Webserver: die letzten Schreibvorgänge eines Uploads bleiben im Image-Bereich** (PR [#985](https://github.com/RTLPlayground/firmware/issues/985))
- Makefile: löscht ein Ziel, dessen Bau fehlschlug (PR [#988](https://github.com/RTLPlayground/firmware/issues/988))
- cfg-nopass (von dir) an das geänderte Test-Makefile angepasst

### Neu im CHANGELOG des Originals

- 10G-RJ45-Ports (RTL8261BE)
  - Beim Hasivo S600WP-4GT-2XGT-SE hatten die Ports Link, empfingen aber nichts. Jetzt empfangen sie mit 1G, 2.5G, 5G und 10G.
  - Neues Feld `rtl8261_sds_inv` für die Polarität der SerDes-Leitungen des RTL8261BE, pro Platine gesetzt. Die ZX310S-Platinen behalten `RTL8261_HSI_INV`, der S600W(P)-4GT-2XGT-SE braucht wie seine Original-Firmware `RTL8261_HSO_INV`.
  - Hasivo S600W(P)-4GT-2XGT-SE: die Front-Ports 5 und 6 waren in Weboberfläche und Konsole vertauscht.
- 10G-RJ45-Ports (RTL8261BE)
  - `port <n> auto` bietet auf diesen Ports jetzt 5G und 10G an; bisher blieb ein 10G-Partner bei 2.5G. Fest eingestelltes 5G und 10G bietet diese Geschwindigkeit statt 2.5G an.

## Firmware vom 28.11.2026

- **Sicherheits-Fix CVE-2020-17437 (AMNESIA:33): dringende TCP-Daten werden sicher verarbeitet.** Damit sind beide bekannten Lücken im Netzwerk-Stack geschlossen (PR [#901](https://github.com/RTLPlayground/firmware/issues/901))
- Neues Gerät: ZX-SWTG024AS (PCB-SWTG024AS-V1.0-16584) (PR [#1028](https://github.com/RTLPlayground/firmware/issues/1028))
- Neues Gerät: Xiaomi SW-106T-A (PCB MD09HT V30) (PR [#966](https://github.com/RTLPlayground/firmware/issues/966))
- Konsolen-Editor: die getippte Zeile bleibt beim Blättern im Verlauf erhalten (PR [#1034](https://github.com/RTLPlayground/firmware/issues/1034))
- Konsolen-Editor: Rücktaste bei voller Zeile bleibt im Puffer (PR [#1033](https://github.com/RTLPlayground/firmware/issues/1033))
- Simulator: antwortet auf «lldp on» und auf ein nicht vorhandenes VLAN (PR [#1032](https://github.com/RTLPlayground/firmware/issues/1032))
- EEE: kein 2.5G-Angebot mehr, wenn «eee on» auf 100M begrenzt ist (PR [#1031](https://github.com/RTLPlayground/firmware/issues/1031))
- **Weboberfläche: die Konfiguration darf die vollen 4095 Bytes belegen**, die der Switch speichert (PR [#1027](https://github.com/RTLPlayground/firmware/issues/1027))
- Weboberfläche: unterscheidet eine schon vergebene VLAN-ID von einer ungültigen (neue Meldung noch auf Englisch) (PR [#1025](https://github.com/RTLPlayground/firmware/issues/1025))
- Makefile: zeigt bei falschem Target die zwei Fehlermeldungen statt eines Syntaxfehlers (PR [#1022](https://github.com/RTLPlayground/firmware/issues/1022))
- LEDs: liest nur die LED-Gruppe eines Ports, nicht auch die der Ports darüber (PR [#1023](https://github.com/RTLPlayground/firmware/issues/1023))
- Horaco HC-SWTGW218AS: Image meldet den richtigen Modellnamen (PR [#1021](https://github.com/RTLPlayground/firmware/issues/1021))
- SFP: kein Lesen eines LOS-Pins, den die Platine nicht hat (PR [#1020](https://github.com/RTLPlayground/firmware/issues/1020))
- Fehlender SFP-TX-Disable-Pin bei vier Platinen gekennzeichnet (PR [#1019](https://github.com/RTLPlayground/firmware/issues/1019))
- Webserver: gespeicherte Konfiguration wird stückweise durchsucht (PR [#1000](https://github.com/RTLPlayground/firmware/issues/1000))
- Imagebuilder: erkennt Code in den letzten zwei Bytes von Bank 0 (PR [#994](https://github.com/RTLPlayground/firmware/issues/994))
- **Netzwerk-Stack: UDP-Pakete, die mitten im Header enden, werden verworfen** (PR [#989](https://github.com/RTLPlayground/firmware/issues/989))
- Weboberfläche: «Im Flash speichern» bricht ab, wenn der Switch nicht gelesen werden kann (PR [#982](https://github.com/RTLPlayground/firmware/issues/982))
- PHY: beim Setzen des Duplex bleiben die übrigen Port-Einstellungen erhalten (PR [#980](https://github.com/RTLPlayground/firmware/issues/980))

## Firmware vom 27.11.2026

- Konsole: kein «0x0000» mehr nach «Management VLAN disabled» (PR [#1014](https://github.com/RTLPlayground/firmware/issues/1014))
- Konsole: «mirror» lehnt zusätzliche Zeichen nach einem Port ab (PR [#1017](https://github.com/RTLPlayground/firmware/issues/1017))
- PHY: 10G-Kennzeichen wird gelöscht, wenn der Port kein 10G-Port ist (PR [#1018](https://github.com/RTLPlayground/firmware/issues/1018))
- ARP: Alter eines Eintrags wird in 8 Bit verglichen (PR [#1016](https://github.com/RTLPlayground/firmware/issues/1016))
- Konsole: Ergebnis von «ingress a» nur einmal statt für jeden Port (PR [#1015](https://github.com/RTLPlayground/firmware/issues/1015))
- Konsole: drei weitere Eingabefehler werden als Fehler gemeldet (PR [#1013](https://github.com/RTLPlayground/firmware/issues/1013))
- Weboberfläche: ein neu gestarteter Abfrage-Zyklus läuft nur einmal statt mehrfach parallel (PR [#1007](https://github.com/RTLPlayground/firmware/issues/1007))
- Weboberfläche: gespeicherte Konfiguration enthält «stp pathcost» und «stp bpdu» nur noch einmal (PR [#1006](https://github.com/RTLPlayground/firmware/issues/1006))
- Konsole: Bandbreitenlimit unter 16 kbit/s wird abgelehnt (PR [#1005](https://github.com/RTLPlayground/firmware/issues/1005))
- Weboberfläche: ungültige Zahl schaltet das Storm-Limit nicht mehr aus (PR [#1004](https://github.com/RTLPlayground/firmware/issues/1004))
- Weboberfläche: Zähler werden nach dem Schliessen ihres Fensters nicht mehr weiter abgefragt (PR [#1002](https://github.com/RTLPlayground/firmware/issues/1002))
- Konsolen-Editor: unbekannte Escape-Sequenzen werden übersprungen (PR [#977](https://github.com/RTLPlayground/firmware/issues/977))
- Konsolen-Editor: ein Befehl bleibt unangetastet, bis er übernommen ist (PR [#996](https://github.com/RTLPlayground/firmware/issues/996))
- Spanning Tree: falsch eingegebener Guard- oder Edge-Wert ändert nichts mehr (PR [#992](https://github.com/RTLPlayground/firmware/issues/992))
- Spanning Tree: Port-Kosten mit mehr als neun Stellen werden abgelehnt (PR [#993](https://github.com/RTLPlayground/firmware/issues/993))
- Webserver: vier ungenutzte Funktionen entfernt (PR [#999](https://github.com/RTLPlayground/firmware/issues/999))
- Konsole: «lldp» und «port N duplex» ohne gültiges Argument werden abgelehnt (PR [#997](https://github.com/RTLPlayground/firmware/issues/997))
- Test: STP-Simulator läuft mit «make -C test» (PR [#990](https://github.com/RTLPlayground/firmware/issues/990))
- Konsole: eine ungültige Adresse bei «ip» stört den DHCP-Client nicht mehr (PR [#991](https://github.com/RTLPlayground/firmware/issues/991))
- Konsole: VLAN wird nur noch mit dem Wort «d» gelöscht, nicht bei jedem Wort, das mit d beginnt (PR [#974](https://github.com/RTLPlayground/firmware/issues/974))
- Start: phy_config(3) nicht mehr auf Geräten mit nur einem 10G-PHY (PR [#984](https://github.com/RTLPlayground/firmware/issues/984))
- Weboberfläche: neues Passwort auf 20 Bytes statt 20 Zeichen begrenzt (wichtig bei Umlauten) (PR [#983](https://github.com/RTLPlayground/firmware/issues/983))
- **ARP: der Switch antwortet nur noch im Management-VLAN**, nicht mehr in jedem VLAN (PR [#978](https://github.com/RTLPlayground/firmware/issues/978))
- **Webserver: liest nicht mehr über das Ende einer POST-Anfragezeile hinaus** (Robustheit gegen kaputte Anfragen) (PR [#973](https://github.com/RTLPlayground/firmware/issues/973))

## Firmware vom 26.11.2026

- S1100W-8GT-1SX-73N V1.04: SFP-Definition korrigiert (PR [#976](https://github.com/RTLPlayground/firmware/issues/976))
- Neues Gerät: Sodola SL-SWTGW0108P (PR [#961](https://github.com/RTLPlayground/firmware/issues/961))
- Neues Gerät: Hasivo S600WP-4GT-2XGT-SE (Platine RTL-4GT-2XGT-SE V1.01) (PR [#965](https://github.com/RTLPlayground/firmware/issues/965))
- Makefile: «#» aus dem $(shell)-Aufruf herausgehalten (PR [#975](https://github.com/RTLPlayground/firmware/issues/975))
- Doku: Flash-Grösse des Binardat 2G06-04210GSM korrigiert (PR [#964](https://github.com/RTLPlayground/firmware/issues/964))
- Netzwerk-Stack: Standard-MSS bei eingehenden Verbindungen, angekündigte MSS von 0 wird ignoriert (PR [#902](https://github.com/RTLPlayground/firmware/issues/902))
- Test: Untergrenze bei MSS 0 (PR [#902](https://github.com/RTLPlayground/firmware/issues/902))
- Netzwerk-Stack: TCP-Optionen nur innerhalb des Pakets gelesen, MSS 0 wird angehoben (PR [#902](https://github.com/RTLPlayground/firmware/issues/902))
- Test: Schutz beim Lesen der TCP-Optionen und beim Daten-Offset (PR [#902](https://github.com/RTLPlayground/firmware/issues/902))
- Netzwerk-Stack: TCP-Pakete mit zu grossem Daten-Offset werden verworfen (PR [#902](https://github.com/RTLPlayground/firmware/issues/902))
- **Sicherheits-Fix: ein einziges präpariertes TCP-Paket an die Verwaltungs-IP konnte den Switch in eine Endlosschleife schicken und lahmlegen.** TCP-Optionen werden jetzt begrenzt gelesen (PR [#902](https://github.com/RTLPlayground/firmware/issues/902))

## Firmware vom 24.11.2026

- CI-Build des Originals repariert (PR [#960](https://github.com/RTLPlayground/firmware/issues/960))
- Neues Gerät: hongyavision LG-SG5T1 (WEB) (PR [#943](https://github.com/RTLPlayground/firmware/issues/943))
- **Target-Namen gekürzt:** deine KP-9000 heissen jetzt `KEEPLINK_KP_9000_9XHML_X_V3_1` und `…_V3_2`, die Image-Dateien entsprechend kürzer. Anzeige- und Platinen-Name bleiben gleich, HA erkennt Updates weiterhin. Dazu klare Fehlermeldung bei unbekanntem Target (PR [#956](https://github.com/RTLPlayground/firmware/issues/956))
- Neue Targets für Horaco HC-SWTGW218AS, darunter eines auf deiner 218AS-Platine (PCB_SWTG118AS_V2_0_16029) (PR [#903](https://github.com/RTLPlayground/firmware/issues/903))
- Werkzeug `fwupdate.py`: keine Portanzeige mehr, Firmware-Update vereinfacht (PR [#947](https://github.com/RTLPlayground/firmware/issues/947))
- Build-Workflows auf die gekürzten Keeplink-Namen umgestellt (von dir)

## Firmware vom 23.11.2026

- **Gerätedefinitionen umgebaut:** alle Geräte stehen jetzt in einer einzigen Liste `machine/machines.json` mit Target, Anzeigename und Platine. Deine Targets, Anzeigenamen und Platinen-Namen bleiben gleich, HA erkennt Updates weiterhin (PR [#906](https://github.com/RTLPlayground/firmware/issues/906))
- LAG: LACP-Ports beim Start der Klasse initialisiert (Simulator) (PR [#951](https://github.com/RTLPlayground/firmware/issues/951))
- Simulator: LAG-Unterstützung (PR [#951](https://github.com/RTLPlayground/firmware/issues/951))
- Doku: KP-9000-9XHPML-X-AC (Managed) auf der Platine 2M-PCB51-ML-V1.1 (PR [#949](https://github.com/RTLPlayground/firmware/issues/949))
- Neues Gerät: keepLiNK KP-9000-9XHPML-X-AC (Managed, 2M-PCB51-ML-V1.1) (PR [#949](https://github.com/RTLPlayground/firmware/issues/949))
- Weboberfläche: auf kleinen Bildschirmen schliesst ein Tipp neben das Menü dieses (PR [#944](https://github.com/RTLPlayground/firmware/issues/944))
- SWTG024AS: LED-Definitionen getauscht, damit sie zur Beschriftung passen (PR [#946](https://github.com/RTLPlayground/firmware/issues/946))
- **LAG-Seite überarbeitet:** zwei Karten pro Reihe, Ports aus anderen LAGs gesperrt, Karten gleich hoch, «Port:» vor der Portliste (PR [#937](https://github.com/RTLPlayground/firmware/issues/937))
- SR-S25G2206F-N: Doku ergänzt (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: Reset-Pin und LEDs beschrieben (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: an neue Ordnerstruktur angepasst (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: Merge-Fehler behoben (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: in die Liste der unterstützten Geräte aufgenommen (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: Doku-Datei (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: Platinenfotos (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: Ergebnisse der Register-Analyse (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- SR-S25G2206F-N: Testcode (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- Neuer Hook `machine_custom_init` für gerätespezifische Initialisierung (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- Neues Gerät: Sirivision SR-S25G2206F-N V1.2 (PR [#782](https://github.com/RTLPlayground/firmware/issues/782))
- Build-Workflows installieren `jq`, das der neue Build zum Lesen der Geräteliste braucht (von dir)

## Firmware vom 19.11.2026

- Weboberfläche: Navigationsmenü korrigiert (PR [#934](https://github.com/RTLPlayground/firmware/issues/934))
- HG0402XG V1.1: vertauschte SFP+-Ports korrigiert (PR [#935](https://github.com/RTLPlayground/firmware/issues/935))
- Simulator: antwortet mit 501 auf Befehle ohne Handler (PR [#932](https://github.com/RTLPlayground/firmware/issues/932))
- **CPU-Auslastung:** der Befehl `health` zeigt, wie beschäftigt die CPU in der letzten Sekunde und im schlimmsten Fall war (PR [#933](https://github.com/RTLPlayground/firmware/issues/933))
- Simulator: Befehle ohne Parser werden übersprungen (PR [#932](https://github.com/RTLPlayground/firmware/issues/932))
- Timer: zwei Timer nur noch in ihren eigenen Dateien, Test für den Stillstandzähler (PR [#930](https://github.com/RTLPlayground/firmware/issues/930))
- Doku: interner RAM, Stack und lokale Variablen (PR [#931](https://github.com/RTLPlayground/firmware/issues/931))
- Werkzeuge: zeigen den noch freien direkten RAM statt DSEG (PR [#931](https://github.com/RTLPlayground/firmware/issues/931))
- Werkzeuge: Stack-Grösse nur noch aus der Stack-Zeile gelesen (PR [#931](https://github.com/RTLPlayground/firmware/issues/931))
- Weboberfläche: Navigationsmenü liegt nicht mehr über anderen Elementen (PR [#927](https://github.com/RTLPlayground/firmware/issues/927))
- Weboberfläche: Hinweis, wie ein vom BPDU-Guard gesperrter Port zurückkommt (PR [#907](https://github.com/RTLPlayground/firmware/issues/907))
- **BPDU-Guard: ein gesperrter Port kommt zurück, wenn man seinen Guard ändert und übernimmt** (PR [#907](https://github.com/RTLPlayground/firmware/issues/907))
- Weboberfläche: Passwortfeld nicht mehr auf 20 Zeichen begrenzt (PR [#920](https://github.com/RTLPlayground/firmware/issues/920))
- S604GTP-2SX-SL: Header angepasst (PR [#913](https://github.com/RTLPlayground/firmware/issues/913))
- S604GTP-2SX-SL: Bild, Name und Kommentare aktualisiert (PR [#913](https://github.com/RTLPlayground/firmware/issues/913))
- Test: Namen im Szenario zum Leeren bei Topologie-Änderung (PR [#730](https://github.com/RTLPlayground/firmware/issues/730))
- Spanning Tree: Port-Zustände benannt, BPDU-Flags bleiben im Header (PR [#730](https://github.com/RTLPlayground/firmware/issues/730))
- **Spanning Tree: MAC-Tabelle wird bei jeder Topologie-Änderung im TC-Fenster geleert**, Netze finden nach Umschaltungen schneller zusammen (PR [#730](https://github.com/RTLPlayground/firmware/issues/730))
- Neues Gerät: S604GTP-2SX-SL (4× 2,5G PoE + 2× SFP+) (PR [#913](https://github.com/RTLPlayground/firmware/issues/913))
- IGMP: lernt nur Gruppen aus 224.0.0.0/4 (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: vergisst einen Querier-Port, den STP blockiert, lernt alle Mitglieder seines LAG (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- Doku: igmp.md nach den Änderungen an der Weiterleitung (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: keine Konsolenmeldungen mehr bei Tabellen-Updates (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: sucht Gruppen nur, solange ein Querier bekannt ist (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: lokaler Adressblock wird über die Schlüsselbits der Tabelle ausgelassen (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: Port-Isolation bleibt erhalten, nur Router-Ports des VLAN werden genutzt (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: VLAN eines Frames nur aus einem gültigen Tabelleneintrag (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: unbekanntes Multicast wird geflutet, bis ein Querier gesehen wurde (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: lernt jeden Eintrag eines IGMPv3-Reports (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: vergisst einen Querier-Port, wenn sein Link wegfällt (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: weitergeleitete Meldungen gehen an eine feste Port-Auswahl (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: Reports und Leaves gehen nur in Richtung Querier (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: lernt nichts von Ports, die nicht weiterleiten (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: lernt eine Gruppe nur, wenn der Report sie enthält (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: getaggter Frame nur in einem VLAN seines Eingangsports (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: Frames mit 802.1Q-Tag an die CPU werden verarbeitet (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- IGMP: keine Weiterleitung von blockierten Ports oder zurück in den LAG (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- **IGMP-Snooping: abgefangene IGMP-Meldungen werden weitergeleitet**, Mitgliedschaften gehen nicht mehr verloren (PR [#904](https://github.com/RTLPlayground/firmware/issues/904))
- **Spanning Tree: Port wird zurückgesetzt, wenn STP darauf ein- oder ausgeschaltet wird** (PR [#731](https://github.com/RTLPlayground/firmware/issues/731))
- Spanning Tree: Zähler für Topologie-Änderungen zählt nur echte Änderungen (PR [#734](https://github.com/RTLPlayground/firmware/issues/734))
- Spanning Tree: Zustand eines Ports, der «alternate» bleibt, wird nicht ständig neu geschrieben (PR [#733](https://github.com/RTLPlayground/firmware/issues/733))
- **BPDU-Guard: gesperrter Port bleibt wirklich gesperrt** (bisher nach etwa 3 s, Link-Wechsel oder LAG-Änderung wieder offen) (PR [#729](https://github.com/RTLPlayground/firmware/issues/729))
- rx-wedge-lite (von dir) an die CPU-Messung in der Hauptschleife angepasst

### Neu im CHANGELOG des Originals

- Unterstützung für den PoE-Plus-Switch S604GTP-2SX-SL (Platine «Hasivo RTL-4GT-2S+ V1.04», RTL8372, 4× 2,5G PoE + 2× SFP+). Die Power-LED ist auf dieser Platine aktiv-high und wird im Init-Hook umgedreht. PoE funktioniert eigenständig, ist aber nicht einstellbar; PoE-LEDs pro Port und Reset-Knopf funktionieren nicht. Neues Target `MACHINE_S604GTP_2SX_SL`, siehe `doc/devices/RTL-4GT-2S+_V1.04.md`.

## Firmware vom 14.11.2026

- **Hauptschleife: die Ereignis-Flags haben eigene Bits.** Bisher überlagerten sie sich mit anderen Bits: die Firmware schlief nie, und ein CLI-Befehl konnte den Empfang oder die Link-Erkennung bis zum Neustart stoppen (PR [#880](https://github.com/RTLPlayground/firmware/issues/880))
- 2G5F_20G_V1.01: Flash wird mit einfachem Takt angesprochen (PR [#897](https://github.com/RTLPlayground/firmware/issues/897))
- rx-wedge-lite (von dir) an die neue Hauptschleife angepasst

## Firmware vom 13.11.2026

- Header-Dateien: #ifdef/#define korrigiert (PR [#889](https://github.com/RTLPlayground/firmware/issues/889))
- Doku: Anpassungen nach Rückmeldung (PR [#888](https://github.com/RTLPlayground/firmware/issues/888))
- Simulator: C-Version entfernt, nur noch die Python-Version tools/httpd_sim.py (PR [#872](https://github.com/RTLPlayground/firmware/issues/872))
- Doku: 2M-PCB43-V1.2 ergänzt, Platinen je auf eigener Zeile (PR [#888](https://github.com/RTLPlayground/firmware/issues/888))
- Build-Test: wieder neue Keeplink-Namen (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Werkzeuge: Bibliotheken über pkg-config suchen (PR [#882](https://github.com/RTLPlayground/firmware/issues/882))
- OEM-Installer: Pufferüberlauf behoben (PR [#882](https://github.com/RTLPlayground/firmware/issues/882))
- Header-Dateien: #ifdef/#define korrigiert (PR [#885](https://github.com/RTLPlayground/firmware/issues/885))
- Doku: Korrektur (PR [#884](https://github.com/RTLPlayground/firmware/issues/884))
- **Spanning Tree: Versionsvergleich beim Übernehmen der Bridge-Einstellungen korrigiert** (PR [#881](https://github.com/RTLPlayground/firmware/issues/881))
- Build-Test: vorübergehend alter Gerätename (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Build-Test: Ziel korrigiert (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Build-Test: neue Keeplink-Namen (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Keeplink: weitere Namen vereinheitlicht (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- **Keeplink-Geräte umbenannt:** die KP-9000-9XHML-X heissen jetzt nach ihrer Platine, z. B. KEEPLINK_KP_9000_9XHML_X_2M_PCB23_V3_1, Anzeigename „keepLiNK KP-9000-9XHML-X“. **HA zeigt das Update dank Platinen-Prüfung ab Integration v1.2.20 an** (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Sodola SWTG024AS V2.1.1 als Variante von V2.1.0 (PR [#505](https://github.com/RTLPlayground/firmware/issues/505))
- Build-Test: Umbenennung (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- SWTG018AS_A_V_2_0 in SWTG018AS_A_V2_0 umbenannt (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Weitere keepLiNK-Geräte ergänzt (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- Keeplink-Modelle überarbeitet (PR [#873](https://github.com/RTLPlayground/firmware/issues/873))
- **Pull-up am Reset-Pin eingeschaltet:** der Reset-Eingang hängt nicht mehr offen und löst nicht versehentlich aus (PR [#824](https://github.com/RTLPlayground/firmware/issues/824))
- Neues Gerät: Horaco ZX-SWTGW218AS (Platine V2.1-17462, gleiche Belegung wie dein MokerLink) (PR [#868](https://github.com/RTLPlayground/firmware/issues/868))
- KP-9000-6XHML-X2: Werks-MAC wird ausgelesen (PR [#871](https://github.com/RTLPlayground/firmware/issues/871))
- Sodola SL902-SWTGW215AS: Werks-MAC wird ausgelesen (PR [#870](https://github.com/RTLPlayground/firmware/issues/870))
- fileadder: Option -l meldet, wenn die Weboberfläche nicht mehr in ihren Bereich passt (PR [#700](https://github.com/RTLPlayground/firmware/issues/700))
- fileadder: Fehler beim Umbenennen abgefangen, temporäre Dateien aufgeräumt (PR [#700](https://github.com/RTLPlayground/firmware/issues/700))
- fileadder: bricht bei Lese- und Öffnungsfehlern ab (PR [#700](https://github.com/RTLPlayground/firmware/issues/700))
- fileadder: gzip-Kopf und -Ende mitgezählt, bricht bei Fehlern ab (PR [#700](https://github.com/RTLPlayground/firmware/issues/700))
- fileadder: Dateien in einem Zwischenpuffer verarbeitet, mit Grenzprüfung (PR [#700](https://github.com/RTLPlayground/firmware/issues/700))
- minify: Grössen in Bytes (PR [#700](https://github.com/RTLPlayground/firmware/issues/700))
- Doku: Tippfehler im Link (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: nach neuem Schema, Gerätename angepasst (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: Pfade korrigiert (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: neuer Pfad (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: versehentlich wieder hinzugefügte Datei entfernt (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: Fehler aus dem Rebase behoben (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: Anpassungen nach Rückmeldung (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: Ordnerstruktur wie im restlichen Repository (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: Portbelegung und VLAN-Schalter, Bild gedreht (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: 8224N entfernt, gibt es beim 8372 nicht (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Doku: Bildpfade korrigiert, engere Ausschnitte (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))
- Neues Gerät: Goalake PB-2131 (vorher STEAMEMO), mit Bildern (PR [#536](https://github.com/RTLPlayground/firmware/issues/536))

## Firmware vom 11.11.2026

- Skript check_device_docs.py: Platine darf Teil des MACHINE-Namens sein (gleiches Gerät, andere Platine), Ausnahmedatei möglich (PR [#866](https://github.com/RTLPlayground/firmware/issues/866))
- Gerätedefinitionen bereinigt (PR [#865](https://github.com/RTLPlayground/firmware/issues/865))
- **Weboberfläche und JSON-Schnittstelle umgebaut:** überall echte Portnummern statt interner, Port-Listen statt Bitmasken, true/false statt 0/1. /status.json ist ersetzt durch /ports.json (Einstellungen) und /traffic.json (Link und Zähler), /lacp.json und /mtu.json sind in andere Endpunkte gewandert. Beschreibung in doc/api.md. Spart rund 4,4 KB in Bank 1. **Die Home-Assistant-Integration braucht dafür mindestens v1.2.19** (Issue [#760](https://github.com/RTLPlayground/firmware/issues/760)) (PR [#768](https://github.com/RTLPlayground/firmware/issues/768))
- Skript zum Ermitteln der LEDs: Text angepasst (PR [#787](https://github.com/RTLPlayground/firmware/issues/787))
- **Neues Skript zum Ermitteln der LEDs eines neuen Geräts** (PR [#787](https://github.com/RTLPlayground/firmware/issues/787))
- Doku: überflüssigen Backslash entfernt (PR [#861](https://github.com/RTLPlayground/firmware/issues/861))
- Doku: Präfix MACHINE_ entfernt (PR [#861](https://github.com/RTLPlayground/firmware/issues/861))
- Doku: 2M-PCB43-V2.1 korrigiert (PR [#861](https://github.com/RTLPlayground/firmware/issues/861))
- Doku: Korrekturen nach dem Bericht von check_device_docs.py (PR [#861](https://github.com/RTLPlayground/firmware/issues/861))
- HC-SWTGW218AS: Zusatz „(non-N)“ entfernt (PR [#850](https://github.com/RTLPlayground/firmware/issues/850))
- HC-SWTGW218AS: „-A“ aus dem Namen entfernt (PR [#850](https://github.com/RTLPlayground/firmware/issues/850))
- Weboberfläche: Kerbe der Netzwerkbuchse im Port-Bild mittig (PR [#859](https://github.com/RTLPlayground/firmware/issues/859))
- F7008-2.5: SFP-Modul wird erkannt, LEDs funktionieren (PR [#524](https://github.com/RTLPlayground/firmware/issues/524))
- LACP: periodischer Timer läuft nur bei eingeschaltetem Port (PR [#666](https://github.com/RTLPlayground/firmware/issues/666))
- Doku: Anpassungen nach Rückmeldung (PR [#855](https://github.com/RTLPlayground/firmware/issues/855))
- Skript check_device_docs.py: Optionen verbose/strict entfernt (PR [#853](https://github.com/RTLPlayground/firmware/issues/853))
- Doku: PCB-SWTG118AS aktualisiert (PR [#850](https://github.com/RTLPlayground/firmware/issues/850))
- Doku: Tipp in adding-a-device.md, Readme zu dec_leds_from_rtl837x_uart.py (PR [#855](https://github.com/RTLPlayground/firmware/issues/855))
- PCB_SWTG018AS_V2_1_0.h entfernt (PR [#851](https://github.com/RTLPlayground/firmware/issues/851))
- Doku: Link für XikeStor SKS3200M-8GPY1XF korrigiert (PR [#851](https://github.com/RTLPlayground/firmware/issues/851))
- PCB_SWTG018AS_V2_1_0 und zugehörige Dateien korrigiert (PR [#851](https://github.com/RTLPlayground/firmware/issues/851))
- **Neues Skript check_device_docs.py:** prüft Gerätedoku und Gerätedefinitionen auf Übereinstimmung (PR [#853](https://github.com/RTLPlayground/firmware/issues/853))
- HC-SWTGW218AS: fehlende Gerätedefinition ergänzt (PR [#850](https://github.com/RTLPlayground/firmware/issues/850))
- Doku: falsche Platine korrigiert (PR [#849](https://github.com/RTLPlayground/firmware/issues/849))
- Doku: Anpassungen nach Rückmeldung (PR [#846](https://github.com/RTLPlayground/firmware/issues/846))
- Doku: Anpassungen nach Rückmeldung (PR [#846](https://github.com/RTLPlayground/firmware/issues/846))
- Doku: Klarstellung nach der Diskussion in [#844](https://github.com/RTLPlayground/firmware/issues/844) (PR [#846](https://github.com/RTLPlayground/firmware/issues/846))
- Neue Platine PCB-SWTG018AS-V2.1.0_19030, Doku für XikeStor SKS3200-8E1X korrigiert (PR [#849](https://github.com/RTLPlayground/firmware/issues/849))
- Doku: Tippfehler 8273N (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Doku: PCB-SWTG018AS-A V2.0.1_19649 aktualisiert (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Doku: PCB-SWTG018AS-A-V2.0.1_19649 aktualisiert (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Doku: Namen in PCB-SWTG018AS-A-V2.0.1_19649 angepasst (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Doku: uneinheitliche Namen korrigiert (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- MOKERLINK_ZX_SWTG218AS: Modellname angepasst (betrifft nicht den ZX-SWTGW218AS) (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Dokumentiertes Platinenmodell verwendet (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Doku: PCB-SWTG018AS-A-V2.0.1_19649 aktualisiert (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Doku: Liste der unterstützten Geräte aktualisiert (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Neues Gerät: HC-SWTG218AS (PR [#844](https://github.com/RTLPlayground/firmware/issues/844))
- Konsole: „mac“ nimmt auch eine lokal verwaltete Adresse (PR [#838](https://github.com/RTLPlayground/firmware/issues/838))
- SWTG024AS-V2.1.0: Werks-MAC wird ausgelesen (PR [#838](https://github.com/RTLPlayground/firmware/issues/838))
- LACP: bemerkt auch einen Link, der zwischen zwei Abfragen kurz weg war (PR [#666](https://github.com/RTLPlayground/firmware/issues/666))
- LACP: schweigt auf Ports ohne Link und behält den Partner über Link-Wechsel hinweg (PR [#666](https://github.com/RTLPlayground/firmware/issues/666))
- Ports: gemeinsame Hilfsfunktion für die Link-Maske (PR [#666](https://github.com/RTLPlayground/firmware/issues/666))
- LACP: sendet sofort im schnellen Takt, wenn der Partner das verlangt (PR [#666](https://github.com/RTLPlayground/firmware/issues/666))
- **LACP: folgt dem Link der Mitglieds-Ports** – fällt einer weg oder kommt zurück, passt sich die Aggregation an (PR [#666](https://github.com/RTLPlayground/firmware/issues/666))
- **LLDP: meldet pro Port Link-Zustand, VLAN, Aggregation und maximale Paketgrösse** (PR [#600](https://github.com/RTLPlayground/firmware/issues/600))

## Firmware vom 08.11.2026

- Doku: Tippfehler bei RTL8272 und RTL8273 korrigiert (PR [#847](https://github.com/RTLPlayground/firmware/issues/847))
- Simulator: versehentlich eingecheckte kompilierte Datei wieder entfernt (PR [#832](https://github.com/RTLPlayground/firmware/issues/832), von dir)
- Betriebszeit: Anpassungen nach dem Review, auch im Simulator tools/httpd_sim.py (PR [#832](https://github.com/RTLPlayground/firmware/issues/832), von dir)
- Doku: Fotos der Platine 2M-PCB51-ML-V1.2 (PR [#840](https://github.com/RTLPlayground/firmware/issues/840))
- Neues Gerät: keepLiNK KP-9000-9XHPML-X V1.2 (Platine 2M-PCB51-ML-V1.2) (PR [#840](https://github.com/RTLPlayground/firmware/issues/840))
- **Übersicht: zeigt die Betriebszeit an, /information.json meldet sie als „uptime“** – bisher fester Patch in diesem Fork, jetzt im Original (PR [#832](https://github.com/RTLPlayground/firmware/issues/832), von dir)
- Makefile: lässt „rtlplayground.bin“ unangetastet, wenn OUTPUT gesetzt ist (PR [#808](https://github.com/RTLPlayground/firmware/issues/808))
- Doku: Foto gedreht (PR [#817](https://github.com/RTLPlayground/firmware/issues/817))
- Doku: PCB-SWTG024AS-V2.0 überarbeitet und Fehler behoben (PR [#820](https://github.com/RTLPlayground/firmware/issues/820))
- Doku: DOTX DX-1009N mit Gerätedefinition (PR [#817](https://github.com/RTLPlayground/firmware/issues/817))
- Neues Gerät: DOTX DX-1009N mit Platine SWTG118AS V1.0 (PR [#817](https://github.com/RTLPlayground/firmware/issues/817))
- Doku: Verbesserungen (PR [#808](https://github.com/RTLPlayground/firmware/issues/808))
- Makefile: überflüssiges Skript entfernt, Datei wird ins Ausgabeverzeichnis kopiert (PR [#808](https://github.com/RTLPlayground/firmware/issues/808))
- Doku: OUTPUT_NAME in der Readme beschrieben (PR [#808](https://github.com/RTLPlayground/firmware/issues/808))
- Makefile: neue Parameter OUTPUT_NAME, OUTPUT_PREFIX und OUTPUT_DIR (PR [#808](https://github.com/RTLPlayground/firmware/issues/808))
- Init: Kommentar korrigiert, das 802.1Q-Tag-Bit von MAC_L2_PORT_CTRL ist Bit 6 (PR [#803](https://github.com/RTLPlayground/firmware/issues/803))
- **Init: setzt CLOCK_SWITCH in MAC_L2_PORT_CTRL wieder** – der Port-Takt läuft bei getrenntem Link weiter, damit wartende Pakete abfliessen können, wie bei Original-Firmware und Linux-Treiber (Issue [#699](https://github.com/RTLPlayground/firmware/issues/699)) (PR [#803](https://github.com/RTLPlayground/firmware/issues/803))
- Neues Skript tools/fwupdate.py: Firmware über die Kommandozeile aktualisieren (PR [#774](https://github.com/RTLPlayground/firmware/issues/774))

## Firmware vom 05.11.2026

- Doku: Hinweis auf das Skript tools/add_device.py (PR [#819](https://github.com/RTLPlayground/firmware/issues/819))
- Doku: Bilder der XikeStor SKS3200M-8GPY1XF (PR [#815](https://github.com/RTLPlayground/firmware/issues/815))
- **Übersicht und System zeigen die Platine (PCB) an** (PR [#814](https://github.com/RTLPlayground/firmware/issues/814))
- Doku: Ampcom WAM902-SWTG018AS anhand des Fotos aus [#769](https://github.com/RTLPlayground/firmware/issues/769) korrigiert (PR [#813](https://github.com/RTLPlayground/firmware/issues/813))
- Neues Gerät: Ampcom WAM902-SWTG018AS (PR [#813](https://github.com/RTLPlayground/firmware/issues/813))
- **LLDP: Meldet sich sofort, wenn ein Link hochkommt oder LLDP eingeschaltet wird** – Nachbarn warten nicht mehr bis zu 30 s (PR [#591](https://github.com/RTLPlayground/firmware/issues/591))
- Skript add_device.py: Warnung, dass Windows keine symbolischen Links kann (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- Weboberfläche: Gesperrte Eingabefelder sind ausgegraut (PR [#805](https://github.com/RTLPlayground/firmware/issues/805))
- **System → Netzwerk: Auswahl „Statisch“ oder „DHCP“.** Bisher schickte „Übernehmen“ immer die angezeigte Adresse mit, das beendete DHCP, und beim Speichern wurde die geliehene Adresse fest eingetragen (Issue [#801](https://github.com/RTLPlayground/firmware/issues/801)) (PR [#805](https://github.com/RTLPlayground/firmware/issues/805))
- Skript add_device.py: Ruff-Warnungen bereinigt (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- Skript add_device.py: Selbsttest eingebaut, test_add_device.py entfernt (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- Skript add_device.py: Test ergänzt (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- Skript add_device.py: fragt vor „git add“, legt den Link auf _init.c an, wenn vorhanden (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- Skript add_device.py: fragt vor dem Schreiben, `-y` schreibt ohne Rückfrage (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- **Neues Skript tools/add_device.py hilft beim Anlegen neuer Geräte** (PR [#785](https://github.com/RTLPlayground/firmware/issues/785))
- Doku: neue Platinenseite, Verweis aus supported_devices.md (PR [#809](https://github.com/RTLPlayground/firmware/issues/809))
- **Weboberfläche: Ein Portname lässt sich wieder löschen** – vorher blieb er nach dem Speichern erhalten (PR [#810](https://github.com/RTLPlayground/firmware/issues/810))
- Neues Gerät: XikeStor SKS3200M-8GPY1XF (PR [#809](https://github.com/RTLPlayground/firmware/issues/809))
- Doku: anderer Dateiname für die Platine (PR [#807](https://github.com/RTLPlayground/firmware/issues/807))
- Doku: Warnhinweis korrigiert (PR [#807](https://github.com/RTLPlayground/firmware/issues/807))
- Doku aufgeräumt (PR [#807](https://github.com/RTLPlayground/firmware/issues/807))
- Doku: Zahlen zu Storm- und Eingangsbegrenzung korrigiert (PR [#806](https://github.com/RTLPlayground/firmware/issues/806))
- Webserver: /information.json meldet, woher die IP-Adresse kommt (`ip_source`: static oder dhcp) (PR [#805](https://github.com/RTLPlayground/firmware/issues/805))
- Doku: Tippfehler korrigiert (PR [#804](https://github.com/RTLPlayground/firmware/issues/804))
- Doku: weitere Korrekturen (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Markenname Solola → Sodola korrigiert (PR [#758](https://github.com/RTLPlayground/firmware/issues/758))
- Platine PCB_SWTG024AS_V2_1_0_19023__1S1C nach dem neuen Namensschema (PR [#758](https://github.com/RTLPlayground/firmware/issues/758))
- Doku: übersehene /pcb/-Pfade nachgeführt (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Hinweise zu Fotos und kleine Anpassungen (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Widerstandswert und Markenaufdruck korrigiert (PR [#795](https://github.com/RTLPlayground/firmware/issues/795))
- Doku: PCB-SWTG018AS-A-V2.0.1_19649 korrigiert (PR [#795](https://github.com/RTLPlayground/firmware/issues/795))
- Doku: Foto der Platinenoberseite der verwalteten PCB-SWTG018AS-A-V2.0.1_19649 (PR [#795](https://github.com/RTLPlayground/firmware/issues/795))
- **Spanning Tree: Ein Backup-Port zeigt als „Designated Port“ den Port, dem das Segment gehört**, statt seiner eigenen Port-ID (PR [#744](https://github.com/RTLPlayground/firmware/issues/744))
- Doku: Beispiel neu mit einer S1100W-Platine und erfundenem Hersteller (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: PCB_LABEL heisst neu PCB_IDENTIFIER (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Formulierung präzisiert (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: alte Platzhalter ersetzt (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Darstellung der Liste der Namenszusätze (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Bild des Platinenaufdrucks der PSW8-25MG (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Änderungen von hlyi übernommen und umformuliert (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: verborgener Text sichtbar gemacht (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Warnung vor eingebauten Netzteilen mit Netzspannung (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku-Build: bricht bei Warnungen sofort ab (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Fussnoten-Schreibweise (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Aufzählungen nach Geschwindigkeit sortiert (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: fehlendes N erklärt, überflüssige Kommentare entfernt (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Zusatz _UNMANAGED und der Schalter erklärt (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Sodola SL902-SWTGW215AS, Variante 1× SFP + 1× RJ45 der PCB-SWTG024AS-V2.1.0_19023 (PR [#758](https://github.com/RTLPlayground/firmware/issues/758))
- Neues Gerät: Sodola SL902-SWTGW215AS (5× 2,5G + 1× SFP+), Reset-Taste an GPIO48 (PR [#758](https://github.com/RTLPlayground/firmware/issues/758))
- Doku: Beispielausgabe des LED-Skripts (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Steckplatinen und Konfiguration der Uplink-Ports (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Regeln für die Benennung, mit hlyi erarbeitet (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Platinen (PCB) klar von Geräten getrennt, Platinenseiten im Unterordner pcb (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Verweis auf das neue LED-Skript (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Hinweis zu CPU-Kombinationen, besseres Konfigurationsbeispiel (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Varianten ergänzt (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Rückseite ist selten nützlich, präzisiert (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))
- Doku: Abschnitt zur Namenswahl und zu Fotos (PR [#750](https://github.com/RTLPlayground/firmware/issues/750))

## Firmware vom 03.11.2026

- **VLAN: Wird das Management-VLAN verschoben, holt der Switch wieder eine Adresse per DHCP** (Issue [#792](https://github.com/RTLPlayground/firmware/issues/792)) (PR [#793](https://github.com/RTLPlayground/firmware/issues/793))
- Doku: Leerzeichen in Platinennamen werden zu `_` statt `-` (Entscheid aus [#750](https://github.com/RTLPlayground/firmware/issues/750)) (PR [#796](https://github.com/RTLPlayground/firmware/issues/796))
- GoodTop GT-ST018M: fehlende Initialisierung ergänzt (PR [#794](https://github.com/RTLPlayground/firmware/issues/794))
- **SWTG018AS / GoodTop GT-ST018M: LEDs verhalten sich wieder wie mit der Original-Firmware** (Issue [#769](https://github.com/RTLPlayground/firmware/issues/769)) (PR [#794](https://github.com/RTLPlayground/firmware/issues/794))
- Doku: LED-Farben ergänzt (PR [#794](https://github.com/RTLPlayground/firmware/issues/794))
- **Spanning Tree: Die Seite zeigt die Mitglieder von Link-Bündeln (LAG), die Punkt-zu-Punkt-Einstellung wird gespeichert** (PR [#732](https://github.com/RTLPlayground/firmware/issues/732))
- Build: einmal mit eingeschalteter Debug-Ausgabe bauen (PR [#763](https://github.com/RTLPlayground/firmware/issues/763))
- Register: Debug-Ausgabe von REG_SET und REG_WRITE mit passendem Typ (PR [#763](https://github.com/RTLPlayground/firmware/issues/763))
- Tests: Header der Testumgebung über ihren Pfad einbinden (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- uIP: ungenutzter Protothread- und psock-Code entfernt (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- rtl837x: TICKS_DUE entfernt (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- SFP: Aufwachen nach dem Einstecken eines Moduls über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- LLDP: Senden über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- LACP: Zustandsautomaten über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Kabeltest: PHY-Abfrage über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Webserver: unvollständige Anfragen laufen über einen Timer ab (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Start: Reset-Taste über Timer gemessen (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Start: Warten auf den RTL8224 über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- DHCP: Sekunden über einen Timer gezählt (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- DNS, NTP: Warten auf die Antwort über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Start: Sekundentakt und SFP-Abfrage starten erst mit der Hauptschleife (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- rtl837x: ungenutztes sleep() entfernt (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- delay, sleep: warten über einen Timer (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- **Hauptschleife: SFP, STP und der Sekundentakt laufen über Timer** – grosser Umbau der Zeitsteuerung in der ganzen Firmware (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Timer: Taktrate nur noch an einer Stelle festgelegt (clock-arch.h) (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Timer: Zeitwerte mit 16 Bit (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Timer: aus jeder Speicherbank nutzbar (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- Timer: Timer-Bibliothek aus uip/ herausgelöst (PR [#761](https://github.com/RTLPlayground/firmware/issues/761))
- **Weboberfläche: Tooltips flackern nicht mehr, wenn die Statuswerte neu geladen werden** (PR [#786](https://github.com/RTLPlayground/firmware/issues/786))
- XikeStor SKS3200-8E1X: zeigt wieder auf die richtige Platine (PR [#783](https://github.com/RTLPlayground/firmware/issues/783))
- Doku: Platinenname 270-NB1-MS206B004A1_REV.A1 nach neuem Namensschema (PR [#772](https://github.com/RTLPlayground/firmware/issues/772))
- SWTG024AS V2.1.0: Pin der Reset-Taste ergänzt (PR [#784](https://github.com/RTLPlayground/firmware/issues/784))
- Doku: Umbenennung eines Platinennamens zurückgenommen (PR [#772](https://github.com/RTLPlayground/firmware/issues/772))
- Doku: Platinenname nach neuem Namensschema (PR [#772](https://github.com/RTLPlayground/firmware/issues/772))
- **Deutsche Texte der Spanning-Tree-Seite** (von dir) (PR [#775](https://github.com/RTLPlayground/firmware/issues/775))
- Doku: PCB-SWTG115AS-V2.1-17443 als eigene Datei mit Verweis, PCB-SWTG024AS-A-V2.0.1_19650-HORACO als Variante zusammengeführt (PR [#772](https://github.com/RTLPlayground/firmware/issues/772))
- Webserver: Neustart auch, wenn die Bestätigung im FIN-Paket des Browsers kommt (PR [#771](https://github.com/RTLPlayground/firmware/issues/771))
- **Webserver: Neustart über /reset erst, nachdem die Antwort beim Browser angekommen ist** (PR [#771](https://github.com/RTLPlayground/firmware/issues/771))
- Skript zum Auslesen der LEDs dekodiert jetzt auch GPIOs, neue Ausgabe .led_sets (PR [#613](https://github.com/RTLPlayground/firmware/issues/613))
- Neues Skript dec_leds_from_rtl837x_uart.py, RTL8373-Dekodierung in dec_leds_from_dump.py korrigiert (PR [#613](https://github.com/RTLPlayground/firmware/issues/613))
- ChaCha20-Verschlüsselung in 8051-Assembler, mit Test nach RFC 7539 (PR [#207](https://github.com/RTLPlayground/firmware/issues/207))
- Webserver: Seiten teilen sich die JSON-Hilfsfunktionen (PR [#735](https://github.com/RTLPlayground/firmware/issues/735))
- PHY: nicht mehr jeder Registerzugriff wird protokolliert (PR [#552](https://github.com/RTLPlayground/firmware/issues/552))

## Firmware vom 31.10.2026

- Doku: Platinenname korrigiert, S1100P-8GT-1SX-S als unterstütztes Gerät (PR [#766](https://github.com/RTLPlayground/firmware/issues/766))
- Gerätenamen PB_2132 und HG0402XG_V1_1 an das neue Namensschema angepasst (PR [#766](https://github.com/RTLPlayground/firmware/issues/766))
- Platinendatei nach der neuen Richtlinie benannt (PR [#766](https://github.com/RTLPlayground/firmware/issues/766))
- PCB_SWTG024AS_V2_0_17452_XIKESTOR.c heisst neu PCB_SWTG024AS_V2_0_17452.c, da Managed Switch (PR [#766](https://github.com/RTLPlayground/firmware/issues/766))
- PCB_SWTG024AS_V2_0_17452.c heisst neu PCB_SWTG024AS_V2_0_17452_unmanaged.c (PR [#766](https://github.com/RTLPlayground/firmware/issues/766))
- Build: Änderungen an app.js lösen den Neubau der Web-Dateien aus (PR [#765](https://github.com/RTLPlayground/firmware/issues/765))
- **Build: Geräte sind neu nach Marke und Modell benannt, die Platinen liegen unter machine/pcb/.** Aus `SWTGW218AS` wird `MOKERLINK_ZX_SWTGW218AS`, aus `KP_9000_9XHML_X_V3_x` wird `KEEPLINK_KP_9000_9XHML_X_V3_x` (PR [#764](https://github.com/RTLPlayground/firmware/issues/764))
- Doku: Name eines Foto-Ordners korrigiert (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- Doku: ein Gerät pro Zeile (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- **Konsole: neuer Befehl `factory-reset` setzt auf die Standardkonfiguration der Firmware zurück** (PR [#726](https://github.com/RTLPlayground/firmware/issues/726))
- Doku: Widerspruch korrigiert (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- Doku: Tippfehler bei PCB-AFGW-SWTG218ANS_V2.0.2_23308 korrigiert (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- Doku: Sonderfall ONT-S207CW-Binardat-2G06-04210GSM (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- Doku: Name eines Foto-Ordners korrigiert (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- Doku: Sonderfälle PCB-SWTG115AS-V2.1-17443 und PCB-SWTG024AS-A-V2.0.1_19650-HORACO (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- Doku: Dateien nach dem Platinennamen umbenannt (PR [#759](https://github.com/RTLPlayground/firmware/issues/759))
- POE_2G080110GS: Pin zur SFP-Erkennung korrigiert (PR [#757](https://github.com/RTLPlayground/firmware/issues/757))
- **Weboberfläche: app.js ist neu lesbar formatiert**; verkleinert ist sie gleich gross wie vorher (PR [#716](https://github.com/RTLPlayground/firmware/issues/716))
- Build: app.js wird mit rjsmin verkleinert, von 151'206 auf 148'202 Bytes (PR [#716](https://github.com/RTLPlayground/firmware/issues/716))
- Build: rjsmin 1.3.0 zum Verkleinern von JavaScript mitgeliefert (PR [#716](https://github.com/RTLPlayground/firmware/issues/716))
- Doku: Sodola SL-SWTGW215AS-D ist eine Marke des ZX-SWTGW215AS (PR [#756](https://github.com/RTLPlayground/firmware/issues/756))
- Chinesische Übersetzung verbessert (PR [#755](https://github.com/RTLPlayground/firmware/issues/755))
- Neues Gerät: Horaco ZX-SG4T2 (PR [#749](https://github.com/RTLPlayground/firmware/issues/749))
- Simulator: Anleitung zur Nutzung, einheitlichere Ausgabe von --help (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: VLAN 0 wird wie auf dem Switch nicht angezeigt (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: fehlender Name ergänzt (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: Handler ohne Rückgabewert werden abgefangen (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: alle Seiten zeigen gleich viele Ports (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: eine Struktur für Gerätekonfigurationen mit und ohne Konfigurationsdatei (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: liest .c- und .h-Datei eines Geräts, neu mit --verbose (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: Antworten richten sich nach der Portzahl des Geräts (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: feste Antworten für die Befehle dns und ntp (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: feste Antworten für die übrigen Endpunkte (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: VLAN-Portlisten starten bei jedem Befehl leer (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: verlorene Argumentauswertung wiederhergestellt (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: an die neue Makro-Struktur aus [#684](https://github.com/RTLPlayground/firmware/issues/684) angepasst (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: mehrere Befehle, getrennt durch Zeilenumbrüche (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: VLANs umbenennen (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: Befehl „vlan 2“ (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: VLANs löschen (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: Zustand des Management-VLANs (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: PVID auf ein noch nicht vorhandenes VLAN setzen (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- Simulator: gemeinsamer Zustand und erste VLAN-Befehle (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))
- **Simulator: nach Python portiert**, als Grundlage für einen vollständigen Switch-Emulator (PR [#629](https://github.com/RTLPlayground/firmware/issues/629))

## Firmware vom 29.10.2026

- Werkzeuge: die Tabelle der Speicherbänke bleibt im Terminal ausgerichtet (PR [#728](https://github.com/RTLPlayground/firmware/issues/728))
- CI: Schreibrechte entfernt (PR [#728](https://github.com/RTLPlayground/firmware/issues/728))
- Werkzeuge: ein Skript für die Grösse der Speicherbänke (PR [#728](https://github.com/RTLPlayground/firmware/issues/728))
- LLDP: der Portname wird als Portbeschreibung gesendet (PR [#590](https://github.com/RTLPlayground/firmware/issues/590))
- CI: die Grösse des Builds steht neben der von main in der Zusammenfassung (PR [#728](https://github.com/RTLPlayground/firmware/issues/728))
- PCB-K0402WS-V3: Reset-Taste nutzbar, mit Anleitung zum Umbau (PR [#752](https://github.com/RTLPlayground/firmware/issues/752))
- Spanische Übersetzung vervollständigt (PR [#743](https://github.com/RTLPlayground/firmware/issues/743))
- SDCC: Fehler beim parallelen Bauen der Gerätebibliothek behoben (PR [#739](https://github.com/RTLPlayground/firmware/issues/739))
- **Weboberfläche: eine Sitzung läuft erst nach einer Stunde ohne Anfrage ab statt nach 200 Sekunden.** Vorher reichte es, ein paar Minuten in einem anderen Tab zu sein, um abgemeldet zu werden (PR [#675](https://github.com/RTLPlayground/firmware/issues/675))
- Werkzeuge: Skript zum Einschleusen von Assembler-Code (PR [#575](https://github.com/RTLPlayground/firmware/issues/575))
- **LLDP: das Sendeintervall richtet sich nach dem Systemtakt** und schwankt nicht mehr mit der Last (PR [#587](https://github.com/RTLPlayground/firmware/issues/587))
- LLDP: die Firmware-Version steht in der Systembeschreibung (PR [#599](https://github.com/RTLPlayground/firmware/issues/599))
- LLDP: beim Abschalten wird eine TTL von 0 gesendet (PR [#588](https://github.com/RTLPlayground/firmware/issues/588))
- **LLDP: Systemfähigkeiten und Management-Adresse werden gemeldet** (PR [#588](https://github.com/RTLPlayground/firmware/issues/588))
- LLDP: die Port-ID wird als Schnittstellenname gesendet (PR [#588](https://github.com/RTLPlayground/firmware/issues/588))
- Doku: Anleitung, wie man die LED-Konfiguration mit Firmware-Tracing herausfindet (PR [#575](https://github.com/RTLPlayground/firmware/issues/575))

### Neu im CHANGELOG des Originals

- Weboberfläche
  - Die Web-Sitzung läuft nach einer Stunde ohne Anfrage ab (vorher 200 Sekunden). Die Oberfläche
    fragt nichts ab, solange ihr Tab verborgen ist, deshalb meldete einen ein paar Minuten Tab-Wechsel
    schon ab. `session <Sekunden>` stellt den Wert weiterhin ein.

## Firmware vom 28.10.2026

- MAC-Adresse aus dem Flash für GT_ST024M und YS25_0402M (PR [#742](https://github.com/RTLPlayground/firmware/issues/742))
- STP: die Portnummer auf der Gerätefront dient als Port-ID (PR [#737](https://github.com/RTLPlayground/firmware/issues/737))
- **Webserver: die Port-Listen in den JSON-Antworten werden immer richtig abgeschlossen** (PR [#727](https://github.com/RTLPlayground/firmware/issues/727))
- Doku: weitere Angaben zum SWTG024AS-V2.1.0 (PR [#723](https://github.com/RTLPlayground/firmware/issues/723))
- Test (STP): Strukturen wie unter SDCC gepackt, Rückkehr zum Edge-Port getestet (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- STP: ein Port, der von der eigenen BPDU blockiert wurde, wird wieder automatisch Edge (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- STP: ein Port ohne Link wird nicht Root-Port (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- STP: Topologieänderungen werden nur von weiterleitenden Ports weitergegeben (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- Test (STP): der Simulator speist getaggte Pakete ein (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- Test (STP): Ersatz für die neue RMA-Aktion (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- Test (STP): Deklarationen zuerst, eine Anweisung pro Zeile (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- Test (STP): jede Überschrift wird nur einmal ausgegeben (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- Test (STP): der Simulator wird mit den Headern der Firmware gebaut (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- **Spanning Tree: vollständiges RSTP (802.1w) und eine überarbeitete Spanning-Tree-Seite** (PR [#444](https://github.com/RTLPlayground/firmware/issues/444))
- Doku: ZoeRax HG0402XG V1.1 in der Geräteliste (PR [#616](https://github.com/RTLPlayground/firmware/issues/616))
- Neues Gerät: ZoeRax HG0402XG V1.1 (PR [#616](https://github.com/RTLPlayground/firmware/issues/616))
- Doku: SWTG024AS-V2.1.0 (PR [#723](https://github.com/RTLPlayground/firmware/issues/723))
- Doku: OEM-Installer mit Docker bauen (PR [#722](https://github.com/RTLPlayground/firmware/issues/722))
- SWTG018AS-A V2.0: die MAC-Adresse aus dem Werk wird gelesen (PR [#719](https://github.com/RTLPlayground/firmware/issues/719))
- Deutsche Texte der überarbeiteten VLAN-Seite (PR [#720](https://github.com/RTLPlayground/firmware/issues/720), von dir)
- Build: neuer Parameter `CONFIG` für `make`, um eine eigene Startkonfiguration einzubauen (PR [#709](https://github.com/RTLPlayground/firmware/issues/709))
- Installer: wird mit der Toolchain aus dem Projekt gebaut (PR [#711](https://github.com/RTLPlayground/firmware/issues/711))
- Build: neuer Parameter `CONFIG` für `make` (PR [#709](https://github.com/RTLPlayground/firmware/issues/709))
- Doku: Sirivision SR-S25G2109F (S25G1109FP V1.3) (PR [#671](https://github.com/RTLPlayground/firmware/issues/671))
- Neues Gerät: Sirivision S25G1109FP V1.3 (8× 2.5G + 1× SFP+) (PR [#671](https://github.com/RTLPlayground/firmware/issues/671))
- Weboberfläche: Farbeinstellungen aufgeräumt (PR [#661](https://github.com/RTLPlayground/firmware/issues/661))
- **Weboberfläche: neues Symbol für SFP-Ports in der Port-Leiste** (PR [#661](https://github.com/RTLPlayground/firmware/issues/661))
- **Weboberfläche: neues RJ45-Symbol mit Rastnase in der Port-Leiste** (PR [#661](https://github.com/RTLPlayground/firmware/issues/661))
- Weboberfläche: Symbol der SFP-Ports in der Port-Leiste korrigiert (PR [#660](https://github.com/RTLPlayground/firmware/issues/660))

## Firmware vom 26.10.2026

- **Start: das Register, das den Flash in den Arbeitsspeicher einblendet, wird gelöscht, bevor die Firmware ihre Variablen einrichtet.** Vorher liefen Web-Sitzungen zufällig ab, und LLDP blieb an manchen Ports ohne Konfiguration blockiert (PR [#673](https://github.com/RTLPlayground/firmware/issues/673))
- HC-SWTG124AS: Reset-Taste an GPIO48 (PR [#714](https://github.com/RTLPlayground/firmware/issues/714))
- Doku: doppelte Zeilen zum HC-SWTG124AS zusammengeführt (PR [#714](https://github.com/RTLPlayground/firmware/issues/714))
- Doku: HC-SWTG124AS auf Platine PCB-SWTG024AS-A-V2.0.1_19650 mit Hinweis zur Reset-Taste SW1 (PR [#714](https://github.com/RTLPlayground/firmware/issues/714))
- Doppelter Übersetzungsschlüssel `sy_sysport_err` korrigiert, neue Übersetzungen (PR [#713](https://github.com/RTLPlayground/firmware/issues/713))
- Build: die Revision von sdcc/ steht in der Toolchain-Zeile (PR [#706](https://github.com/RTLPlayground/firmware/issues/706))
- Build: die Zahl der SDCC-Korrekturen steht in der Toolchain-Zeile (PR [#706](https://github.com/RTLPlayground/firmware/issues/706))
- Weboberfläche: der Portname wird angezeigt, damit klar ist, was man gerade ändert
- Build: der Startbanner zeigt Compiler und Toolchain (PR [#706](https://github.com/RTLPlayground/firmware/issues/706))
- Neues Gerät: REALHD PSW8-25MG (PR [#701](https://github.com/RTLPlayground/firmware/issues/701))
- Makefile: als Gerät gilt nur, wo .h und .c vorhanden sind; platinenspezifische C-Dateien ohne eigenes Gerät sind damit möglich
- **Webserver: ein Login mit noch gültigem Cookie nimmt dessen Platz, eine Passwortänderung beendet alle Anmeldungen** (PR [#560](https://github.com/RTLPlayground/firmware/issues/560), von dir)
- Webserver: die Sitzungsverwaltung liegt in Speicherbank 3 (PR [#560](https://github.com/RTLPlayground/firmware/issues/560), von dir)
- **Webserver: vier gleichzeitige Anmeldungen statt einer** (PR [#560](https://github.com/RTLPlayground/firmware/issues/560), von dir)
- VLAN-Seite: VLAN 1 wird beim Öffnen nicht mehr doppelt geladen (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- **VLAN-Seite: ungespeicherte Änderungen werden auch angezeigt, wenn mehrere Befehle auf einmal gesendet wurden** (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- VLAN-Seite: ein VLAN ohne Ports wird erkannt, Portlisten beliebiger Länge (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- VLAN-Seite: das gewählte VLAN ist in der Tabelle hervorgehoben (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- VLAN-Seite: die Management-Einstellung gilt beim Übernehmen des jeweiligen VLANs; die Befehle gehen gesammelt an den Switch, damit eine kurze Unterbrechung nichts ausmacht (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- **VLAN-Seite: VLANs lassen sich umbenennen** (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- Simulator: eigene Änderungen zugunsten von [#629](https://github.com/RTLPlayground/firmware/issues/629) entfernt (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- **VLAN-Seite überarbeitet:** ein neues VLAN wird nach dem Anlegen geladen, das Management-VLAN lässt sich nicht löschen, Knopf zum Festlegen des Management-VLANs, Fehlermeldungen, eine ganze Zeile ist anklickbar (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- VLAN: PVID 0 für Ports, die nur tagged Mitglied sind (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- VLAN: Ports, die nur tagged Mitglied sind, vorläufig in VLAN 4094 (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- VLAN-Seite: Laden unabhängig von der Ladeanzeige, das erste VLAN wird beim Öffnen geladen (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- Simulator: VLAN-Liste wie auf dem echten Switch (PR [#609](https://github.com/RTLPlayground/firmware/issues/609))
- Build: die Web-Dateien werden nur noch verkleinert, wenn sie sich geändert haben (PR [#534](https://github.com/RTLPlayground/firmware/issues/534))
- Test: Firmware-Upload mit letztem Byte, CR-Folgen und abgebrochenen Übereinstimmungen (PR [#568](https://github.com/RTLPlayground/firmware/issues/568))
- **Webserver: Firmware-Upload erkennt die Grenzmarke des Formulars auch nach einer abgebrochenen Teilübereinstimmung** (PR [#568](https://github.com/RTLPlayground/firmware/issues/568))

### Neu im CHANGELOG des Originals

- Start
  - Initialisierte und mit null vorbelegte globale Variablen oberhalb von xdata 0x4000 bekommen ihre
    Werte jetzt beim Start. Nach einem Hardware-Reset steht SFR 0x97 auf 1, was xdata 0x4000-0xbfff
    auf das Flash-Image abbildet, und es wurde erst in `main()` gelöscht, nachdem der Startcode die
    Variablen schon kopiert und gelöscht hatte. Das zeigte sich als zufälliger Ablauf der
    Web-Sitzung und als blockiertes LLDP an manchen Ports ohne Konfiguration.

## Firmware vom 25.10.2026

- Build: Korrektur für den SDCC-Fehler 4070 im Assembler (sdas) wird mitgeliefert
- CI: der mitgelieferte SDCC wird gebaut und zwischen den Läufen aufbewahrt
- **Build: SDCC 4.6.0 wird mit zwei mcs51-Korrekturen selbst gebaut** (PR [#649](https://github.com/RTLPlayground/firmware/issues/649))
- CHANGELOG: SDS-0-Initialisierung bei RTL8372-Platinen ohne 10G-Ports
- **RTL8372: SDS 0 wird wie in der Original-Firmware auf SGMII gestellt.** Bei Platinen ohne 10G-Ports blieben beide SerDes aus, NTP versuchte es nach einem Fehlversuch beim Start nie wieder, und die Uhr blieb nach einer Synchronisation stehen (PR [#696](https://github.com/RTLPlayground/firmware/issues/696))
- **Weboberfläche: Firefox füllt das gespeicherte Login nicht mehr ins Feld für das neue Admin-Passwort**; dadurch blieb die Zeit-Karte auf ihren Standardwerten (PR [#698](https://github.com/RTLPlayground/firmware/issues/698))
- Neue Markenbezeichnung: KeepLink KP-9000-9XHP-X (POE-2G080110GS) (PR [#695](https://github.com/RTLPlayground/firmware/issues/695))
- Französische Übersetzung aktualisiert
- Makefile: Fortsetzung der Testliste nach einem Merge korrigiert
- **Weboberfläche: Menü links und Kopfzeile bleiben beim Scrollen stehen**, nur der Inhalt scrollt (PR [#651](https://github.com/RTLPlayground/firmware/issues/651), von Kamikaze94)
- **Weboberfläche: LLDP-Zeilen häufen sich nicht mehr in der gespeicherten Konfiguration an** (PR [#633](https://github.com/RTLPlayground/firmware/issues/633))
- **Weboberfläche: „Im Flash speichern“ leuchtet nur noch bei ungespeicherten Änderungen** (PR [#623](https://github.com/RTLPlayground/firmware/issues/623))
- Weboberfläche: jeder Paketzähler eines Ports steht in einer eigenen Zeile (PR [#622](https://github.com/RTLPlayground/firmware/issues/622))
- Weboberfläche: Spaltenköpfe von Zahlenspalten sind rechtsbündig (PR [#621](https://github.com/RTLPlayground/firmware/issues/621))
- Test: CPU-VLAN-Varianten laufen in der normalen Host-Testreihe
- Spiegelung: „mirror status“ zeigt den eingestellten Überwachungsport (PR [#584](https://github.com/RTLPlayground/firmware/issues/584))
- **Korrektur: der VLAN-Zustand von CPU-MAC9 wird unabhängig von der Zahl der Benutzer-Ports initialisiert** (PR [#583](https://github.com/RTLPlayground/firmware/issues/583))
- Netzwerk: das Protokoll verworfener Fragmente wird in der Rate begrenzt (PR [#503](https://github.com/RTLPlayground/firmware/issues/503))

### Neu im CHANGELOG des Originals

- Zeit
  - `rtl8372_init()` stellt SDS 0 wie die Original-Firmware auf SGMII. Die Masken waren 0, deshalb
    blieben auf RTL8372-Platinen ohne 10G-Ports beide SerDes aus, und bei ausgeschaltetem SDS 0
    behält `RTL837X_REG_SEC_COUNTER` keinen geschriebenen Wert: NTP versuchte es nach einem
    Fehlversuch beim Start nie wieder, und die Uhr blieb nach einer Synchronisation stehen.
  - Firefox füllt ein gespeichertes Login nicht mehr in die neuen Felder für das Admin-Passwort.
    Es trug auch den Benutzernamen ins NTP-Abfrageintervall ein, wodurch die Zeit-Karte als
    bearbeitet galt und ihre Standardwerte behielt (NTP aus, kein Server, UTC-12:00) statt der
    Einstellungen des Switches.

## Firmware vom 23.10.2026

- **Firmware-Upload wird unabhängig vom Dateityp im Formular angenommen** (z. B. Chrome auf macOS) (PR [#656](https://github.com/RTLPlayground/firmware/issues/656))
- Health-Builds: LLDP-Messpunkt bekommt einen gültigen Platz in den Zeitmessungs-Feldern (PR [#659](https://github.com/RTLPlayground/firmware/issues/659))
- Gerätedaten aufgeräumt: min_port und max_port aus der Struktur entfernt (PR [#691](https://github.com/RTLPlayground/firmware/issues/691))

### Neu im CHANGELOG des Originals

- Weboberfläche
  - Firmware-Uploads werden unabhängig vom MIME-Typ des Dateiteils angenommen, auch
    `application/macbinary`, das Chrome unter macOS für `.bin`-Dateien sendet.
- Health
  - Builds mit `HEALTH=1` schreiben am LLDP-Messpunkt nicht mehr über die Zeitmessungs-Felder
    hinaus, was den `link`-Zähler und den Zustand des DHCP-Clients beschädigte. [#658](https://github.com/RTLPlayground/firmware/issues/658)

## Firmware vom 22.10.2026

- CI: Kommentar-Schritt entfernt (Berechtigungsfehler)
- CI: Pfad beim du-Befehl an die neue Struktur angepasst
- CI: fehlende Berechtigung ergänzt
- Build: Pfad zu den Hilfsprogrammen an BUILDDIR angepasst
- Build: Korrekturen an BUILDDIR
- CI: komprimierte HTML/JS-Grössen im Kommentar
- **Build: neues `make bank_size` zeigt die Belegung der Speicherbänke lokal an**
- Build: BUILDDIR lässt sich überschreiben
- CI: Node.js-20-Warnungen beseitigt
- **CI: Pull Requests zeigen die Belegung der Speicherbänke im Vergleich zu main** (PR [#529](https://github.com/RTLPlayground/firmware/issues/529))
- Code: Makros für min_port und max_port, spart Speicher (PR [#684](https://github.com/RTLPlayground/firmware/issues/684))
- Code: machine_init.c in eine Init-Datei pro Gerät aufgeteilt (PR [#682](https://github.com/RTLPlayground/firmware/issues/682))
- Hasivo S1100P-8GT-1SX-S: Chipsatz-Angabe ergänzt
- Kommentar in machine.h korrigiert
- Gerätedateien nennen ihren Chipsatz (MACHINE_CHIPSET), gemeinsame Einstellungen in machine_defs.h (PR [#640](https://github.com/RTLPlayground/firmware/issues/640))

## Firmware vom 20.10.2026

- **SFP: Module mit höherer Rate (z. B. 25G) werden auf 10G gezwungen, der Modus wird vor dem Umschalten geprüft** (PR [#670](https://github.com/RTLPlayground/firmware/issues/670))
- **Webserver: Neustart-Markierung nach Firmware-Upload hängt an der Verbindung** und wird beim Wiederverwenden gelöscht
- **Webserver: Kopfzeilen von GET-Anfragen, Konfigurations-Upload und geteilte Methodennamen werden über mehrere Pakete richtig zusammengesetzt**, mit neuen Tests (PR [#627](https://github.com/RTLPlayground/firmware/issues/627))
- **Empfang: Fehler am Ende des Ringpuffers behoben** (Pakete über das Pufferende wurden an falscher Stelle gelesen), NIC-Funktionen in eigene Dateien, uIP-Puffer auf Vielfache von 8 Bytes (PR [#644](https://github.com/RTLPlayground/firmware/issues/644))
- **Webserver: über mehrere Pakete verteilte Kopfzeilen werden richtig verarbeitet** (PR [#627](https://github.com/RTLPlayground/firmware/issues/627))
- Test-Build-Ordner in .gitignore
- Neues Gerät: Hasivo S1100P-8GT-1SX-S
- Doku: Anleitung zur CPU-Erkennung in die Geräteanleitung verschoben
- Doku: Angaben zu weiteren Modellen
- Doku: CPU und Flash-Grösse des HORACO SWTG118AS-V2.1
- Doku: Chip und Flash des HC-SWTG124AS
- Doku: HORACO HC-SWTGW218AS auf Platine SWTG118AS-V2.1
- Neues Gerät: HORACO HC-SWTG124AS
- Webserver-Code aufgeräumt (ohne Funktionsänderung)
- Doku an neue Gerätedateien angepasst
- Gerätedateien zusammengelegt (gleiche Dateien verlinkt), neues Gerät SKS3200-8E1X
- IGMP: Gruppen in 224.0.0.x werden geflutet (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- IGMP: kein L2-Nachschlagen bei ausgeschaltetem IGMP (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: Aufräumen nach Review (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- Doku LACP gekürzt (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: Kommentare zum Paketaufbau (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- Test: LACP-Test auf echten Headern (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- Doku LACP: lag <n> d (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: unbenutzten Timeout entfernt (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: Funktionen aus dem Datensegment (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: Nacharbeiten aus Review (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: eigene LACP-Pakete ignorieren (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- Webserver: MAC-Tabellen-Ausgabe wie im Original (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: lag <n> d beendet LACP (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP: Partner-Timeout nach eigenem LACP-Timeout (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)
- LACP (IEEE 802.3ad) (Kopie aus [#611](https://github.com/RTLPlayground/firmware/issues/611), schon enthalten)

## Firmware vom 19.10.2026

- **DHCP: verstümmelte Konsolenmeldungen behoben** (Texte lagen in einer anderen Speicherbank als der Code) (PR [#642](https://github.com/RTLPlayground/firmware/issues/642))
- YuanLey YS25-0402M: Reset-Taste und Chipname ergänzt
- Neues Gerät: MokerLink 2G08110GSN
- Neues Gerät: YuanLey YS25-0402M
- Neues Gerät: GoodTop GT-ST018M, Doku korrigiert
- Doku HYWS-SGT0204S: Gehäusefotos, Typenschild, Lage der seriellen Schnittstelle
- Doku HYWS-SGT0204S: Platinenfotos
- Neues Gerät: hongyavision HYWS-SGT0204S (2G5F4_10G2_V1.01, 4× 2.5G + 2× SFP+)
- Neues Gerät: YuanLey YS25-0402 (PCB-K0402WS-V1.0)
- Doku PCB-K0402WS-V3.0: Tippfehler korrigiert
- Doku: Tippfehler korrigiert (SICSOLINK)
- Geräteliste: Sortierung und Schreibweise vereinheitlicht
- Code für andere Chips vorbereitet: Konstanten als Makros, Empfangs-Interrupt wird in boot.c freigegeben (ohne Funktionsänderung)
- Doku: Verweis auf die Anleitung zur Link-Bündelung korrigiert

### Neu im CHANGELOG des Originals

- Geräte
  - Unterstützung für den hongyavision HYWS-SGT0204S (Platine `2G5F4_10G2_V1.01`), ein unmanaged Switch mit RTL8372, 4× 2.5G + 2× SFP+ und 512 KB Flash (`T25S40`). Verwandt mit dem KP-9000-6XH-X2, aber mit vertauschten SFP+-Anschlüssen, ohne Reset-Taste, falsch beschrifteter serieller Schnittstelle, Bit 6 in `LED_GLB_IO_EN` für die Port-LEDs und Flash-Zugriff nur im Single-IO-Modus (`flash_sio`). Neues Build-Ziel `MACHINE_2G5F4_10G2_V1_01`, siehe `doc/devices/2G5F4_10G2_V1.01.md`.

## Firmware vom 17.10.2026

- **Weboberfläche: Port-Leiste steht auf jeder Seite oben im Kopfbereich** (PR [#597](https://github.com/RTLPlayground/firmware/issues/597))
- **Neu: Gelernte Geräte pro Port** – Ports-Seite zeigt, wie viele MAC-Adressen jeder Port gelernt hat, auch in /status.json (`macs`) (PR [#565](https://github.com/RTLPlayground/firmware/issues/565))
- Doku ONT-S207CW-62TS-SE aktualisiert
- README: Tippfehler korrigiert
- Doku ONT-S207CW-62TS-SE korrigiert
- Weboberfläche: Port-Leiste bleibt in einer Zeile
- Spalte heisst „Gelernte Geräte“ statt „Verbunden“
- Neues Gerät: GoodTop GT-ST024M
- Doku an die neuen Gerätedateien angepasst
- Test-Webserver liefert die MAC-Zählung pro Port
- Ports-Seite: Spalte zählt die gelernten MAC-Adressen direkt aus dem Zählerregister

## Firmware vom 16.10.2026

- **Neu: Kabeltest** – Konsolenbefehl prüft die Adernpaare eines Ports und meldet in Ordnung, offen oder Kurzschluss mit ungefährer Entfernung in Metern (PR [#576](https://github.com/RTLPlayground/firmware/issues/576))
- **Startkonfiguration verträgt Windows-Zeilenenden (CR/CRLF)**, z. B. beim Wiederherstellen einer unter Windows bearbeiteten Sicherung (PR [#580](https://github.com/RTLPlayground/firmware/issues/580))
- Deutsche Texte der LACP-Einstellungen (von dir, PR [#562](https://github.com/RTLPlayground/firmware/issues/562))
- Deutsche Texte der LLDP-Seite (von dir, PR [#562](https://github.com/RTLPlayground/firmware/issues/562))
- Deutsche Texte der NTP-Einstellungen (von dir, PR [#562](https://github.com/RTLPlayground/firmware/issues/562))
- Deutsche Texte der DNS-Einstellungen (von dir, PR [#562](https://github.com/RTLPlayground/firmware/issues/562))
- Deutsche Texte der Isolation-Seite (von dir, PR [#562](https://github.com/RTLPlayground/firmware/issues/562))
- Konsole: Hex-Zahlen werden nach acht Stellen und bei ungültigen Zeichen nicht mehr weitergelesen
- Gerät SWGT024 V2.0: Position der MAC-Adresse im Flash ergänzt
- Anleitung „Neues Gerät hinzufügen“ nach Rückmeldung überarbeitet
- Änderungen an bestehenden Dateien in einen eigenen PR verschoben
- Anleitung „Neues Gerät hinzufügen“ ergänzt
- Neue Anleitung „Neues Gerät hinzufügen“; Doku an die neuen Gerätedateien angepasst

## Älter

Ältere Änderungen (vor dem 16.10.2026) stehen in der [Historie des Originals](https://github.com/RTLPlayground/firmware/commits/8224b06).
