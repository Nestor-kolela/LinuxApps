# MAX7219 Userspace Driver

Target: Linux userspace  
Interface: SPI (spidev)  
Language: C and C++

## Structure
- `max7219c/`	- procedural C implementation
- `max7219cpp/`	- C++ RAII-based implementation

## Purpose
- Validate SPI bring-up on BeagleY-AI
- Implement a MAX7219 LED driver
- Compare C vs C++ design approaches

## Status
DONE

## Notes
- C version kept as baseline reference
- C++ version is the preferred approach for future work
