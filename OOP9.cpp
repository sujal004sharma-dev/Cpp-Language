//USE AND INTRO TO CONSTRUCTOR

#include <iostream>
using namespace std;

class complex
{
    int a, b;

public:
    // constructor is a special member function with a same name as of the  class.
    // it is automatically invoked(called) whenever it is created.
    // it is used to initialize the objects of its class.
    complex(void); // creating constructor.

    void printNumber()
    {
        cout << "the complex number is " << a << "+" << b << "i" << endl;
    }
};

complex ::complex(void)
{
    a = 10;
    b = 0;
}
int main()
{
 complex c;
 c.printNumber();
    return 0;
}

/* characterstics of a constructor

1.It should be declared in the public section of the class.
2.They are automatically invoked whenever the object is created.
3.They cannot return values and do not have a return type.
4.It can have default arguments.
5.We cannot refer to their address.

*/