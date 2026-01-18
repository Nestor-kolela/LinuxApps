CXX = aarch64-linux-gnu-g++

SYSROOT = /home/nestor/Documents/BeagleYAI/aarch64-debian-sysroot

TARGET = build/max7219_cpp

SRCS = \
	src/main.cpp \
	src/max7219.cpp \
	src/spi.cpp

OBJS = \
	build/main.o \
	build/max7219.o \
	build/spi.o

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

