# BeagleBoard.org GSoC 2027 Prerequisite - Mateo Agustin Ahivar

Simple ARM Linux "Hello World" application that prints my name and the current date.

## Build

To cross-build for ARM Linux:

    CC=arm-linux-gnueabihf-gcc make

## Run with QEMU

    file helloworld.bin
    qemu-arm-static ./helloworld.bin

Tested on Ubuntu 22.04 LTS (WSL2) using arm-linux-gnueabihf-gcc and qemu-arm-static.
