#include "outputDriver.h"

outputPinDriver::outputPinDriver(const std::string & path)
    :path(path), status(false)
{
    fd = open(path.c_str(), O_RDWR);
    if(fd < 0) {
        perror("open failure");
        throw std::runtime_error("Failed to open GPIO path");
    }
}

outputPinDriver::~outputPinDriver()
{
    if(fd >= 0) {
        close(fd);
    }
}

void outputPinDriver::turnOn(void)
{
    if(fd < 0) return;
    const char val = '1';
    lseek(fd, 0, SEEK_SET);
    write(fd, &val, 1);
    status = true;
}

void outputPinDriver::turnOff(void)
{
    if (fd < 0) return;
    const char val = '0';
    lseek(fd, 0, SEEK_SET);
    write(fd, &val, 1);
    status = false;
}