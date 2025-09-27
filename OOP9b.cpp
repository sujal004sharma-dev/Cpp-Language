//PROGRAM for A PARAMATRIZED CONSTRUCTOR.
#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    complex(int, int);//this is a parametrized constructor.

    void printNumber()
    {
        cout << "the number is " << a << "+" << b << "i" << endl;
    }
};

complex::complex(int x, int y)
{
    a = x;
    b = y;
}
int main()
{
    //implicit call to constructor
    complex c(4,5);
    c.printNumber();
    
    //explicit call dusra variable bana k call kara .
    complex d = complex(6,7);
    d.printNumber();


    return 0;
}