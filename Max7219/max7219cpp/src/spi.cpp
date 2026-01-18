#include <fcntl.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <linux/spi/spidev.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "spi.h"

spi::spi()
    : path("")
{

}

spi::spi(const string &path) {
    setPath(path);
}

spi::~spi(){
    //Do nothing in the destructor for now... 
}

int spi::write(char * data, int length){
    //Open the file first. 
    //int fd = open("/dev/spidev0.2", O_RDWR);
    int fd = open(path.c_str(), O_RDWR);
    if (fd < 0) {
        perror("Failed to open SPI device");
        return -1;
    }

    if (setup(fd) < 0) 
    {
        close(fd);
        return -1;
    }

    struct spi_ioc_transfer tr{};

    tr.tx_buf = reinterpret_cast<__u64>(data);
    tr.rx_buf = 0;
    tr.len    = static_cast<__u32>(length);
    tr.speed_hz = 0;
    tr.bits_per_word = 0;

    if (ioctl(fd, SPI_IOC_MESSAGE(1), &tr) < 0) {
        perror("SPI: transfer failed");
        close(fd);
        return -1;
    }

    close(fd);
    return 0;
}

int spi::read(int length, char * data){
    (void) length; 
    (void) data; 
    return 0;
}

void spi::setPath(const string &path){
    this->path = path; 
}

int spi::setup(int fd)
{
    uint8_t mode = SPI_MODE_0;
    uint8_t bits = 8;

    if (ioctl(fd, SPI_IOC_WR_MODE, &mode) < 0) {
        perror("SPI: failed to set mode");
        return -1;
    }

    if (ioctl(fd, SPI_IOC_WR_BITS_PER_WORD, &bits) < 0) {
        perror("SPI: failed to set bits per word");
        return -1;
    }

    return 0;
}