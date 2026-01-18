CC = aarch64-linux-gnu-gcc

SYSROOT = /home/nestor/Documents/BeagleYAI/aarch64-debian-sysroot

TARGET = build/max7219_app

SRCS = \
	src/main.c \
	src/max7219.c \
	src/spi.c

OBJS = \
	build/main.o \
	build/max7219.o \
	build/spi.o

CFLAGS = \
	--sysroot=$(SYSROOT) \
	-Iinc \
	-Wall -Wextra -O2

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) --sysroot=$(SYSROOT) $(OBJS) -o $(TARGET)

build/%.o: src/%.c | build
	$(CC) $(CFLAGS) -c $< -o $@

build:
	mkdir -p build

deploy: $(TARGET)
	scp $(TARGET) debian@192.168.8.198:/home/debian

clean:
	rm -rf build
