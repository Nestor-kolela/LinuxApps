#include <stdio.h>
#include <stdint.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/ioctl.h>
#include <linux/spi/spidev.h>

#include "max7219.h"

static int spiSetup(int fd); 
int main(int argc, char *argv[])
{
    if (argc < 2) {
        printf("Usage: %s /dev/spidevX.Y\n", argv[0]);
        return -1;
    }

    int fd = open(argv[1], O_WRONLY);
    if (fd < 0) {
        perror("open");
        return -1;
    }

    if (spiSetup(fd) < 0) {
        close(fd);
        return -1;
    }

    // --- MAX7219 init sequence ---
    max7219WriteReg(fd, 0x0C, 0x01); // normal operation
    max7219WriteReg(fd, 0x0A, 0x00); // intensity

    max7219WriteReg(fd, 0x0B, 0x07); // scan limit

    max7219WriteReg(fd, 0x0A, 0x0F); // intensity
    max7219WriteReg(fd, 0x09, 0xFF); // decode all digits
    

    // --- Test: display "8" on digit 1 ---
    int value = 7;
    for (uint8_t i = 0; i < 8; i++) 
    {
        
        max7219WriteReg(fd, i + 1, value - i);
    }

    close(fd);
    return 0;
}

static int spiSetup(int fd)
{
    uint8_t mode = SPI_MODE_0;
    uint8_t bits = 8;
    uint32_t speed = 1000000; // 1 MHz (safe for MAX7219)

    if (ioctl(fd, SPI_IOC_WR_MODE, &mode) < 0) {
        perror("SPI_IOC_WR_MODE");
        return -1;
    }

    if (ioctl(fd, SPI_IOC_WR_BITS_PER_WORD, &bits) < 0) {
        perror("SPI_IOC_WR_BITS_PER_WORD");
        return -1;
    }

    if (ioctl(fd, SPI_IOC_WR_MAX_SPEED_HZ, &speed) < 0) {
        perror("SPI_IOC_WR_MAX_SPEED_HZ");
        return -1;
    }

    return 0;
}
