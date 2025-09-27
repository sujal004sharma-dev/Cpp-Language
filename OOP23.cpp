//LIST OF CONSTRUCTORS
#include <iostream>
using namespace std;

/*
Syntax for initialization list in constructor:
constructor (argument-list) : initilization-section
{
    assignment + other code;
}
*/
class test
{
    int b;
    int a;

public:
    // test(int i, int j) : a(i), b(j)
    // test(int i, int j) : a(i), b(i+j)
    // test(int i, int j) : a(i), b(2*j)
    // test(int i, int j) : a(i), b(a+j)
    //test(int i, int j) : b(j),a(b+j)//this will give garbage value since a is declared first.

    test(int i, int j) : b(j),a(b+j)//it will execute if we declare b before a.
    {
        cout << "constructor invoked" << endl;
        cout << "the value of a is " << a << endl;
        cout << "the value of b is " << b << endl;
    }
};

int main()
{
    test(4, 5);
    return 0;
}