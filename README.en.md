# YUNZII B75 PRO MAX — Custom layouts (Rain + Jupiter)

[Русский](./README.md)

## Description

I edited the QMK source code to allow the keyboard to work with two custom layouts: Rain for English and Rain for Russian. You can switch between them by pressing `Caps Lock` or `RShift`.

You can switch to and from the QWERTY layer using `RAlt`.

I also added a layout switch to the `RShift` key on the QWERTY layer. This is the only change to the QWERTY layer.

You need to configure your Windows keyboard preferences in the following way:
 - Use `LCtrl + LShift` for layout switching
 - Use `LAlt + LShift + 1` for English
 - Use `LAlt + LShift + 2` for Russian

I also made it so that holding down LCtrl, LAlt, LGui, and RCtrl switches to the QWERTY layer. This is done so that the hotkeys don't change depending on the layout.

I have two layers for the Jupiter layout: the first one is for the main alphabet, and the second (via LShift) is for punctuation and capital letters. You can see how the punctuation is structured using VIA.

VIA works perfectly with this firmware. Therefore, custom layouts can be easily changed to your own.

## Build from source

Requires a QMK build environment (e.g. [QMK MSYS](https://msys.qmk.fm/) on Windows, or `qmk setup` on Linux/macOS).

You need to have the full source code from Yunzii ([can be found in here](https://github.com/qmk/qmk_firmware/issues/25737#issuecomment-4053833740)), then you should copy all the files in the `/src` folder to the source code with replacement. After that you complie the code with the following commands:

```sh
qmk compile -kb smart_kb16/mk25047 -km qwor
# output: smart_kb16_mk25047_qwor.bin
```

## Install

You can use [QMK Toolbox]() to flash the bin file into the keyboard.
First, you put the keyboard into the boot mode (unplug the keyboard, hold ESC and plug it back in), then use qmk_toolbox.exe to flash the firmware (`qwor.bin` int the bin folder).

## Recovery

I did not edit the bootloader. If you want to go back to the stock firmware, use the same steps as in the previous paragraph, just with `reset.bin` file instead of `qwor.bin`.

## Disclaimer

Not affiliated with or endorsed by YUNZII. Provided as-is, no warranty. Flashing custom firmware is at your own risk. Licensed **GPLv2+** (inherited from QMK).
