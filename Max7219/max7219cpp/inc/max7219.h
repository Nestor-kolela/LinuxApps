#ifndef MAX7219_H
#define MAX7219_H
#include <iostream>
#include "spi.h"
using std::string;
class max7219{
    public:
        explicit max7219(const string & path);
        max7219() = delete;
        ~max7219(); 

        void turnOn();
        void turnOff();

        void displayTestOn();
        void displayTestOff();

        max7219&  operator++(); //Increase brightness

        max7219&  operator--(); //Decrease brightness

        max7219 operator++(int); 

        max7219 operator--(int);

        max7219& operator<<(const string &val); 

        max7219& operator<<(unsigned int val);

    protected:

    private:
        //SPI Class
        spi hwd; 
        void writeReg(uint8_t reg, uint8_t value);

        static constexpr uint8_t NO_OP        = 0x00;
        static constexpr uint8_t DIGIT0       = 0x01;
        static constexpr uint8_t DIGIT1       = 0x02;
        static constexpr uint8_t DIGIT2       = 0x03;
        static constexpr uint8_t DIGIT3       = 0x04;
        static constexpr uint8_t DIGIT4       = 0x05;
        static constexpr uint8_t DIGIT5       = 0x06;
        static constexpr uint8_t DIGIT6       = 0x07;
        static constexpr uint8_t DIGIT7       = 0x08;

        static constexpr uint8_t DECODE_MODE  = 0x09;
        static constexpr uint8_t INTENSITY    = 0x0A;
        static constexpr uint8_t SCAN_LIMIT   = 0x0B;
        static constexpr uint8_t SHUTDOWN     = 0x0C;
        static constexpr uint8_t DISPLAY_TEST = 0x0F;

        static constexpr int8_t MAX_INTENSITY = 0x0F;
        int8_t intensity; 
};
#endif