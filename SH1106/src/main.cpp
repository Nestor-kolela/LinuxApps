#include <iostream>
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

	return 0;
}
