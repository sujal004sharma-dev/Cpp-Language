// MULTIPLE INHERITANCE
#include <iostream>
using namespace std;
class base1//base class1
{
protected:
    int base1int;

public:
    void set_base1int(int a)
    {
        base1int = a;
    }
};
class base2//base class 2
{
protected:
    int base2int;

public:
    void set_base2int(int a)
    {
        base2int = a;
    }
};
class base3//base class 3
{
protected:
    int base3int;

public:
    void set_base3int(int a)
    {
        base3int = a;
    }
};

class derived:public base1,public base2,public base3{//derived class of all classes
    public:
    void show(){
        cout<<"the value of first  integer is "<<base1int<<endl;
        cout<<"the value of second integer is "<<base2int<<endl;
        cout<<"the value of third  integer is "<<base3int<<endl;
        cout<<"the sum of all the values are :"<<base1int+base2int+base3int<<endl; 
    }
};

int main()//main driver code.
{
   derived des;
   des.set_base1int(25);
   des.set_base2int(5);
   des.set_base3int(20);
   des.show();
    return 0;
}