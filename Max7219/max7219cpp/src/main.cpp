#include <iostream>
#include "max7219.h"
#include <unistd.h>
using namespace std; 
int main(int argc, char * argv[])
{
    if(argc < 3) {
        cout << "Wrong number of arguments!" << endl;
        return -1;
    }

    string secondParam = argv[1]; 

    if(secondParam != "-p" && secondParam != "-P")
    {
        cout << "Second argument is incorrect" << endl;
        return -1;
    }

    string thirdParam = argv[2];

    cout << thirdParam << endl;

    max7219 myMax7219(thirdParam);  

    myMax7219 << 123456; 
    
 
    return 0;
}