// AMBIGUITY IN C++
// it is the method through which we are going to know that which we are going to get informed that which function of which base
// class is going to get used in derived class.

// eg in multiple inheritnace where there is many derived class it tells us that which fuction of whivh derived class
// is used in derived class.
#include <iostream>
using namespace std;

class base1
{
public:
    void greet()
    {
        cout << "how are you? " << endl;
    }
};

class base2
{
public:
    void greet()
    {
        cout << "kaise ho babua " << endl;
    }
};

class derived : public base1, public base2
{
private:
    int n;

public:
    void greet()
    {
        base2::greet();//scope resolution operator is used to describe which greet() to use.
    }
};

class B{
    public:
    void say(){
        cout<<"hello"<<endl;
    }
};

class D:public B{
    int a;
    public://if void say() not made intentionally it will show inherited taits of base class.but

    // D's new say() method will override base class's say() method
    void say(){
        cout<<"hello my beautiful people."<<endl;
    }
};
int main()
{
    // ambiguity 1
    // base1 base1greet;
    // base1greet.greet();

    // base2 base2greet;
    // base2greet.greet();

    // derived d;
    // d.greet();
    
    // ambiguity 2
    // B b;
    // b.say();

    D d;
    d.say();


    return 0;
}