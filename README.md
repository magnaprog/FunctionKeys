<img src="images/icon.svg" width="128" height="128" alt="FunctionKeys icon">

# FunctionKeys

A macOS driver for the ASUS ZenBook Pro Duo 15 OLED UX582LR. It tells programs which function key was pressed, so ScreenPadWorkspace can show an indicator. The fan key belongs to [FanControl](https://github.com/magnaprog/FanControl).

> [!WARNING]
> It is made for this laptop and has not been tried on another model.

The keyboard's ACPI table announces these keys, most of them after handling them: `0x4E`, `0x4F`, `0x6A`, `0x6B`, `0x85`, and `0x86`. For each one the driver publishes the number as `Key` and notifies its clients. The notice carries the number itself plus `0x100`.

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="images/keys-dark.svg">
  <img alt="The keys and their numbers: Fn + F6, touchpad, 0x6B. Fn + F10, camera, 0x85. Fn + F12, MyASUS in Windows, 0x86. ScreenPad key, 0x6A. Fn lock on, 0x4E, and off, 0x4F. FunctionKeys publishes the number as Key, and ScreenPad Workspace acts on it or shows its picture." src="images/keys.svg">
</picture>

## Install

The driver is part of the [UX582 EFI](https://github.com/magnaprog/ASUS-ZenBook-Pro-Duo-15-OLED-UX582-Hackintosh). To use it in another EFI for this laptop, put `FunctionKeys.kext` into `EFI/OC/Kexts` and add it to `Kernel > Add` in `config.plist`, after AsusSMC, with `MinKernel` 22.0.0 and `MaxKernel` 25.99.99.

Tested on macOS Tahoe 26.7.5 with BIOS 305. On Ventura only an earlier version was tried. macOS 14 and 15 are untested.

## Build

Get [MacKernelSDK](https://github.com/acidanthera/MacKernelSDK) and Apple's command line tools, then run:

```sh
SDK=/path/to/MacKernelSDK bash build.sh
```

## License and disclaimer

Copyright (c) 2026 Kevin Lee.

[GNU GPL v3](LICENSE), without any warranty. You use it at your own risk. This is an independent project, which ASUS and Apple did not make or approve.
