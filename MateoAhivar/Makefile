CC ?= gcc
CFLAGS ?= -Wall -O2 -static

all: helloworld.bin

helloworld.bin: helloworld.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f helloworld.bin
