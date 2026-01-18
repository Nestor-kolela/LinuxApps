#ifndef SPI_H
#define SPI_H
#include <iostream>
using namespace std; 

class spi
{
    public:
        spi(); 
        spi(const string &path); 
        ~spi(); 

        int write(char * data, int length);
        int read(int length, char * data); 
        void setPath(const string &path); 

    protected:

    private:
        int setup(int fd); 
        string path;
}; 
#endif

