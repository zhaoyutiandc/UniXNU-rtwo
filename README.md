# UniXNU-rtwo — Motorola Moto X40 (XT2301-5 / rtwo)

UniXNU Format 2 device repository for porting **macOS 27.3 (`macos-27.3-26C5035r`)** to **Motorola Moto X40 (`rtwo`, Qualcomm SM8550 / `kalama`, 12 GiB RAM, 256 GiB UFS)**.

## Hardware Baseline

| Item | Value |
| :--- | :--- |
| Device / Codename | Motorola Moto X40 (`XT2301-5` / `rtwo`) |
| SoC | Qualcomm Snapdragon 8 Gen 2 (`SM8550` / `kalama`) |
| RAM | 12 GiB |
| Storage | 256 GiB UFS (`1d840000.ufshc`), `userdata` on `/dev/block/sde31` (**UFS LUN 4**, 4K LBA `2490624..61822970`, 226.33 GiB) |
| Display | CSOT NT37705 `1080×2400` (Stage 1 via ABL `SimpleFbDxe` @ `0xb8000000`) |
| Touch (Stage 2) | Goodix GT9916P SPI (`qupv3_se4_spi`, reset `tlmm 24`, irq `tlmm 25`) |
| ABL Boot Contract | `header_version=4`, uncompressed ARM64 Image, `text_offset=0x0`, `FD_BASE=0xA7100000`, `FD_SIZE=0x00300000` |

## Bring-Up Strategy

- **Stage 1 (Current)**: Clean source-built minimal macOS 27.3 kernel (`ArmDTPlatform`, `ArmCpu`, `ShengUfs` with source-level `kUserdataLun = 4`, `GopFramebuffer`, `AppleKeyStoreState`, `SoftwareAES`, `VerifiedRoot`, `RamBlock`) + `uefi-rtwo` to reach `launchd` and `WindowServer`.
- **Stage 2 (Next)**: Adreno 740 + `NativeMetal`, DPU/backlight, Goodix GT9916P SPI touch, Wi-Fi/BT, USB, Audio.

## Local Validation

From the `UniXNU` core repository:

```sh
./unixnu defconfig rtwo_macos_defconfig -D ../UniXNU-rtwo --os macos-27
./unixnu fetch -D ../UniXNU-rtwo
./unixnu status --json -D ../UniXNU-rtwo --os macos-27
./unixnu tree -D ../UniXNU-rtwo --os macos-27
python3 scripts/porting-record.py check --device ../UniXNU-rtwo
```

## References

- [UniXNU Porting Guide](https://unixnu.com/zh/porting/)
- [UniXNU macOS Configuration](https://unixnu.com/zh/porting/macos)
- [UniXNU Bring-Up Order](https://unixnu.com/zh/porting/bring-up)
