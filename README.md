# lumix-tz95d-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix TZ95D** (`TZ95DV11.bin`, v1.10 (0x0110)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **TZ95D** ("DC2222" (rev 0x0110)) |
| **Firmware File** | `TZ95DV11.bin` (100.96 MB, v1.10 (0x0110)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 34 (9 plain/sparse [flg=2], 25 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/tz95d/TZ95DV11.zip |

## Usage

```bash
node open-camera-firmware.mjs info TZ95DV11.bin
node open-camera-firmware.mjs unpack TZ95DV11.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
