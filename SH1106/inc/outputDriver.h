#ifndef GPIO_DRIVER_H
#define GPIO_DRIVER_H

#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <unistd.h>
#include <fcntl.h>
#include <stdexcept>

class outputPinDriver{
    public:
        explicit outputPinDriver(const std::string &p);
        outputPinDriver() = delete; 
        ~outputPinDriver(); 

        void turnOn(void);
        void turnOff(void); 

    protected:
    
    private:
        std::string path; 
        bool status;
        int fd; 
};

#endif