// VIRTUAL FUNCTION.
//A member function in the base class which is declared using virtual keyword is called virtual functions. They can be 
//redefined in the derived class. To demonstrate the concept of virtual functions an example program is shown below
#include <iostream>
using namespace std;
class baseClass
{
public:
    int var_base=1;
    virtual void display(void)//the virtual function will make the pointer of the base class to use the displa of the pointing pointer.
    {
        cout << "the value of base class variable is " << var_base << endl;
    }
};
class DerivedClass : public baseClass
{
    int var_derived=2;
    void display(void)
    {
        cout << "the value of base class variable is " << var_base << endl;
        cout << "the value of derived class variable is " << var_derived << endl;
    }
};

int main()
{
baseClass *base_class_pointer;
baseClass base_obj;
DerivedClass derived_obj;

base_class_pointer = &derived_obj;
base_class_pointer->display();//now this will not throw error and execute the display function of the pointer pointing  derived class
    return 0;
}