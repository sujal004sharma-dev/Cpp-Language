//TEMPLATES WITH DEFAULT ARGUMENT
#include <iostream>
using namespace std;

template <class T1 = int, class T2 = float, class T3 = char>
class myclass
{
    public:
    T1 a;
    T2 b;
    T3 c;
    myclass(T1 x, T2 y, T3 z)
    {
        a = x;
        b = y;
        c = z;
    }
    void display()
    {
        cout << "the value of a is " << a << endl;
        cout << "the value of b is " << b << endl;
        cout << "the value of c is " << c << endl;
    }
};
int main()
{
    myclass<> obj(4 ,4.5,'d');//USE OF DEFAULT ARGUMENT IS MADE.
    obj.display();

    myclass<int,char,char> obj2(20,'c','d');//WE CAN ALSO DECLARE THE VARIABLE ON ITS OWN.
    obj2.display();


    return 0;
}