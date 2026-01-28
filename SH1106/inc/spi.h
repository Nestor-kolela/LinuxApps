#ifndef SPI_H
#define SPI_H
#include <iostream>
#include <stdexcept>
using namespace std; 

class spi
{
    public:
        spi() = delete; 
        explicit spi(const string &path); 
        ~spi(); 

        int write(const uint8_t * data, int length);
        int read(int length, char * data); 
        void setPath(const string &path); 

    protected:

    private:
        int setup(int fd); 
        string path;
        int fd; 
}; 
#endif

