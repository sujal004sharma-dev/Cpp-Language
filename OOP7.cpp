#include <iostream>
using namespace std;

// forward declaration of a class which is not defined yet.
class complex;

class calculator
{
public:
    int add(int a, int b)
    {
        return (a + b);
    }

    int sumRealComplex(complex, complex);
    int sumComComplex(complex, complex);
};

class complex//declaration of the class
{
    int a;
    int b;

    // individually declaraing the class calculator functions each as friend.
    //  friend int calculator ::sumRealComplex(complex, complex);
    //  friend int calculator ::sumComComplex(complex, complex);

    // in order to replace declaring the class individually we can declare whole class as friend.
    friend class calculator;//class ko friend bana diya.

public:
    void setnumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    void printnumber()
    {
        cout << "the complex number is " << a << "+" << b << "i" << endl;
    }
};
// sumRealComplex declared here.
int calculator::sumRealComplex(complex o1, complex o2)
{

    return (o1.a + o2.a);
}
int calculator::sumComComplex(complex o1, complex o2)
{
    {
        return (o1.b + o2.b);
    }
}

int main()
{
    complex c1, c2; // decalration of objects of class complex.
    c1.setnumber(1, 4);
    c1.printnumber();

    c2.setnumber(2, 3);
    c2.printnumber();

    calculator calc; // declaration of object of class calculator.
    int res = calc.sumRealComplex(c1, c2);
    cout << "the sum of real part of c1 and c2 are " << res << endl;

    int resc = calc.sumComComplex(c1, c2);
    cout << "the sum of imaginary part of c1 and c2 are " << resc << endl;

    return 0;
}