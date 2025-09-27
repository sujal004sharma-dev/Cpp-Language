// USE OF THIS POINTER--“this” is a keyword that is an implicit pointer.“this” pointer points to the object which calls the member function.
#include <iostream>
using namespace std;
class A
{
    int a;

public:
    // A & setData(int a)
    void setData(int a)
    {
        this->a = a; // this operator helps us to make the the same name as the private member function.
        // return *this;//------>with refrence variable
    }
    void getData(void)
    {
        cout << "the value of a is " << a << endl;
    }
};

int main()
{
    A a;
    a.setData(5);
    a.getData();
    // a.setData(4).getData();//by using a refrence variable you can implicitly call the getData function at one.(wrv)

    return 0;
}