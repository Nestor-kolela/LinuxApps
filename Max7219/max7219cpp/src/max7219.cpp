#include "max7219.h"
#include <cmath>
max7219::max7219(const string &path)
    :intensity(0)
{
    hwd.setPath(path);
    writeReg(SHUTDOWN, 0x01);

    writeReg(DECODE_MODE, 0xFF);

    writeReg(SCAN_LIMIT, 0x07);

    writeReg(INTENSITY, 0x00);

    displayTestOff();

    for(int i = 1; i < 9; i++) writeReg(i, 0x0F);

}
max7219::~max7219()
{
    //Do nothing in this destructor
}

void max7219::turnOn()
{
    writeReg(SHUTDOWN, 0x01);
}
void max7219::turnOff()
{
    writeReg(SHUTDOWN, 0x00);
}

void max7219::displayTestOn()
{
    writeReg(DISPLAY_TEST, 0x01);
}

void max7219::displayTestOff()
{
    writeReg(DISPLAY_TEST, 0x00);
}

void max7219::writeReg(uint8_t reg, uint8_t value)
{
    char data[2]; 
    data[0] = static_cast<char>(reg); 
    data[1] = static_cast<char>(value);
    hwd.write(data, 2); 
}
max7219& max7219::operator++()
{
    if(intensity < MAX_INTENSITY && intensity >= 0)
    {
        intensity++; 
        writeReg(INTENSITY, intensity); 
    }
    return *this;
}

max7219& max7219::operator--()
{
    if(intensity > 0 && intensity <= MAX_INTENSITY)
    {
        intensity--;
        writeReg(INTENSITY, intensity); 
    }
    return *this;
}

max7219 max7219::operator++(int)
{
    max7219 tmp = *this;
    ++(*this);
    return tmp;
}

max7219 max7219::operator--(int)
{
    max7219 tmp = *this;
    --(*this);
    return tmp;
}

max7219& max7219::operator<<(const string &val)
{
    int converterValue = stoi(val); 
    *this << static_cast<unsigned int> (converterValue);
    return *this; 
}

max7219& max7219::operator<<(unsigned int val)
{
    if (val > 99999999)
        return *this;  // out of range for 8 digits

    for (int pos = 0; pos < 8; pos++) {
        uint8_t digit;

        if (val > 0 || pos == 0) {
            digit = val % 10;
            val /= 10;
        } else {
            digit = 0x00; // blank (or whatever you choose)
        }

        writeReg(pos + 1, digit); // MAX7219 digits are 1–8
    }

    return *this;
}