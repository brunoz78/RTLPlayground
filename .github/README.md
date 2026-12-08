# RTLPlayground with a German web interface

🇬🇧 English · 🇩🇪 [Deutsch](README.de.md)

Ready-made firmware images of [RTLPlayground](https://github.com/RTLPlayground/firmware) for low-cost 2.5G switches with a Realtek chip (RTL8372/RTL8373), **with a German web interface** and a few fixes that are not in the original yet.

RTLPlayground is an open-source replacement firmware for these switches. This fork does not develop it further. It builds the current state of the original **automatically every week** for the models below and publishes the images as a release.

## What is different from the original?

- **German web interface** – shown when the browser is set to German, otherwise English.
- **Extra fixes** that are missing in the original or only exist there as a pull request. Each release lists them under "Zusätzlich enthalten". Once the original takes a fix over, it is dropped here.
- **Release notes in German:** each release describes what is new since the previous build. The full history is in [CHANGELOG-de.md](https://github.com/brunoz78/RTLPlayground/blob/main/CHANGELOG-de.md).

The version shown in the web interface looks like `v0.1.0-20261204-a558200-p5`: version of the original, build date, commit of the original and the number of extra fixes (`p5`).

## Models

| Model | Image |
|---|---|
| keepLiNK KP-9000-9XHML-X, PCB V3.1 | `…-KEEPLINK_KP_9000_9XHML_X_V3_1.bin` |
| keepLiNK KP-9000-9XHML-X, PCB V3.2 | `…-KEEPLINK_KP_9000_9XHML_X_V3_2.bin` |
| Lianguo / HORACO ZX-SWTGW215AS | `…-LIANGUO_ZX_SWTGW215AS.bin` |
| Mokerlink / HORACO ZX-SWTGW218AS | `…-MOKERLINK_ZX_SWTGW218AS.bin` |

The original supports more models, see its [device list](https://github.com/RTLPlayground/firmware/blob/main/doc/supported_devices.md). This fork does not build images for them.

## Download and flash

The images are under **[Releases](https://github.com/brunoz78/RTLPlayground/releases/latest)**.

- **Switch already runs RTLPlayground:** upload the matching `.bin` on the *Firmware* page of the web interface. The configuration is kept.
- **Switch still runs the vendor firmware:** once via the firmware update page of the vendor web interface with the OEM installer from [Erstinstallation](https://github.com/brunoz78/RTLPlayground/releases/tag/erstinstallation), then update with the images of the latest release. Or with a clip directly on the flash chip. **Note:** going back to the vendor firmware is only possible with a clip afterwards.

After an update a release may ask you to **power-cycle the switch once**.

## Home Assistant

With the integration **[Generic Realtek Switch](https://github.com/brunoz78/generic_realtek_switch_ha)** (available in HACS) the switches show up in Home Assistant. It detects RTLPlayground automatically and offers, among other things:

- port status, speed, counters and chip temperature
- a dashboard card with all ports, like in the web interface
- switching ports on and off, a restart button
- **firmware updates from Home Assistant:** it shows new releases of this fork and flashes the matching image.

## More about RTLPlayground

Technical documentation, support for more devices and bug reports are handled by the original: **[RTLPlayground/firmware](https://github.com/RTLPlayground/firmware)**. Its description is also in this fork as [README.md](https://github.com/brunoz78/RTLPlayground/blob/main/README.md).
