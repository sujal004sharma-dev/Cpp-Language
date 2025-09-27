#include <iostream>
using namespace std;
/*
Case1:
class B: public A{
   // Order of execution of constructor -> first A() then B()
};

Case2:
class A: public B, public C{
    // Order of execution of constructor -> B() then C() and A()
};

Case3:
class A: public B, virtual public C{
    // Order of execution of constructor -> C() then B() and A()
};

# Special Case of Virtual Base Class

1.The constructors for virtual base classes are invoked before a non-virtual base class.
2.If there are multiple virtual base classes, they are invoked in the order declared
3.Any non-virtual base class are then constructed before the derived class constructor is executed

*/

class base1
{
    int data1;

public:
    base1(int i)
    {
        data1 = i;
        cout << "base1 constructor is called" << endl;
    }
    void printdata1(void)
    {
        cout << "the value of data1 is " << data1 << endl;
    }
};
class base2
{
    int data2;

public:
    base2(int i)
    {
        data2 = i;
        cout << "base2 constructor is called" << endl;
    }
    void printdata2(void)
    {
        cout << "the value of data2 is " << data2 << endl;
    }
};
class derived : public base2, public base1 // chnging the order here will change the order of execution of constructor.
{
    int derived1, derived2;

public:
    derived(int a, int b, int c, int d) : base2(b), base1(a) // this will not change the order of execution of constructors.
    {
        derived1 = c;
        derived2 = d;
        cout << "the derived class constructor is called" << endl;
    }
    void printdataderived(void)
    {
        cout << "the value of derived1 is " << derived1 << endl;
        cout << "the value of derived2 is " << derived2 << endl;
    }
};

int main()
{
    derived d1(1, 2, 3, 4);
    d1.printdata1();
    d1.printdata2();
    d1.printdataderived();

    return 0;
}