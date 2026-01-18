#ifndef SPI_H
#define SPI_H

#include <stdio.h>
#include <stdint.h>

int spiOpen(char * ptr);
void spiClose(char * ptr); 
void spiWrite(int fd, uint8_t *data, int length); 
int spiRead(int fd, char * data, int length);

#endif