CXX = aarch64-linux-gnu-g++

SYSROOT = /home/nestor/Documents/BeagleYAI/aarch64-debian-sysroot

TARGET = build/sh1106_cpp

SRCS = \
	src/main.cpp \
	src/sh1106.cpp \
	src/spi.cpp \
	src/outputDriver.cpp

OBJS = \
	build/main.o \
	build/sh1106.o \
	build/spi.o \
	build/outputDriver.o

CXXFLAGS = \
	--sysroot=$(SYSROOT) \
	-Iinc \
	-Wall -Wextra -O2

LDFLAGS = \
	--sysroot=$(SYSROOT)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(LDFLAGS) $(OBJS) -o $(TARGET)

build/%.o: src/%.cpp | build
	$(CXX) $(CXXFLAGS) -c $< -o $@

build:
	mkdir -p build

deploy: $(TARGET)
	scp $(TARGET) debian@192.168.8.198:/home/debian

clean:
	rm -rf build

