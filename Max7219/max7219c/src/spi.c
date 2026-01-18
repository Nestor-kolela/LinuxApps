#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

#include <linux/spi/spidev.h>
#include <sys/ioctl.h>
#include <stdint.h>
#include <stdio.h>




void spiWrite(int fd, uint8_t *data, int length)
{
    write(fd, data, length);
}


int spiRead(int fd, char * data, int length)
{
    return read(fd, data, length); 
}