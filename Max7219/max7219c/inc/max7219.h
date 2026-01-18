#ifndef MAX7219_H
#define MAX7219_H

#include <stdio.h>
#include <stdint.h>
#include <string.h>

#include "spi.h"

void max7219WriteReg(int fd, uint8_t reg, uint8_t value); 

#endif