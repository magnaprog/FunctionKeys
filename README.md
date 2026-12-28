# FunctionKeys

A macOS driver for the ASUS ZenBook Pro Duo 15 OLED UX582LR. It tells programs which function key was pressed, so ScreenPadWorkspace can show an indicator. The fan key belongs to [FanControl](https://github.com/magnaprog/FanControl).

> [!WARNING]
> It is made for this laptop and has not been tried on another model.

The keyboard's ACPI table announces these keys, most of them after handling them: `0x4E`, `0x4F`, `0x6A`, `0x6B`, `0x85`, and `0x86`. For each one the driver publishes the number as `Key` and notifies its clients. The notice carries the number itself plus `0x100`.

## Install

The built driver is part of the [UX582 EFI](https://github.com/magnaprog/ASUS-ZenBook-Pro-Duo-15-OLED-UX582-Hackintosh). To use it in another EFI for this laptop:

1. Put `FunctionKeys.kext` into `EFI/OC/Kexts`.
2. Add it to `Kernel > Add` in `config.plist`, after AsusSMC, with `MinKernel` 22.0.0 and `MaxKernel` 25.99.99.

It runs on macOS Tahoe 26.7.5 with BIOS 305. On Ventura only an earlier version was tried. macOS 14 and 15 are untested.

## Build

Get [MacKernelSDK](https://github.com/acidanthera/MacKernelSDK) and Apple's command line tools, then run:

```sh
SDK=/path/to/MacKernelSDK bash build.sh
```

## License

[GNU GPL v3](LICENSE)
