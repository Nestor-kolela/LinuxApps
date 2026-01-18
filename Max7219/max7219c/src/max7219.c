#include <string.h>
#include <linux/spi/spidev.h>
#include <stdint.h>

void max7219WriteReg(int fd, uint8_t reg, uint8_t value)
{
    uint8_t tx[2] = { reg, value };

    struct spi_ioc_transfer tr = {
        .tx_buf = (unsigned long)tx,
        .rx_buf = 0,
        .len = 2,
        .delay_usecs = 0,
        .speed_hz = 0,        // use device default
        .bits_per_word = 0,  // use device default
        .cs_change = 0
    };

    if (ioctl(fd, SPI_IOC_MESSAGE(1), &tr) < 0) {
        perror("SPI_IOC_MESSAGE");
    }
}
