#include <iostream>
using namespace std;

int main()
{

    int i = 3;
    int *b; // declaring a pointer.

    b = &i; // initialize the pointer to i refrencing it.

    // & --->(address of)it is an address of operator.
    cout << "the address of i is " << b << endl;
    cout << "the address of i is " << &i << endl;

    // *b --->(derefrence karke address p kya h woh batata h ) it is an derefrence operator.
    cout << "the  value at address  is " << *b << endl;

    //  ----------------pointer to pointer-----------------
    int **c = &b;
    cout << "the address of b is " << &b << endl;
    cout << "the address of b is " << c << endl;

    cout << "the value through pointer c is " << *c << endl;//adress of b is stored in c.
    cout << "the value through pointer c is " << **c;//derefrncing the value a---->b---->c.

    return 0;
}