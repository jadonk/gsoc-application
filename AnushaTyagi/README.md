# Hello World – [Your Name]

A simple C program that prints my name and the current date. I wrote it as the
cross-compilation entry task for GSoC 2027 with BeagleBoard.org.

## Build

Install an ARM cross-compiler (on Debian/Ubuntu):

```
sudo apt install gcc-arm-linux-gnueabihf
```

Then build:

```
CC=arm-linux-gnueabihf-gcc make
```

This produces `helloworld.bin`, an ARM executable. Check it with:

```
file helloworld.bin
```

## Run

I tested it on my x86 laptop using QEMU user-mode emulation:

```
sudo apt install qemu-user
qemu-arm ./helloworld.bin
```

Expected output: a line with my name and today's date.


## About me

I'm Anusha Tyagi, a third-year electrical engineering student in India, interested in contributing to
BeagleBoard.org through GSoC 2027.

- Forum / Discord: anuuu1606 / povanusha
- GitHub: anuuu1606
