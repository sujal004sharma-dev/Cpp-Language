#include <iostream>
using namespace std;
class Y;//declared

class X
{
    int data;

public:
    void setValue(int value)
    {
        data = value;
    }
    friend void add(X, Y);//ek function h jisme X and Y dono k objects kaam ayenge.

    void printnumber()
    {
        cout << "the value of number1X is " << data << endl;
    }
};

class Y
{
    int num;

public:
    void setValue(int value)
    {
        num = value;
    }
    friend void add(X, Y);

    void printnumber()
    {
        cout << "the value of number2Y is " << num << endl;
    }
};

void add(X o1, Y o2)
{
    cout << "summing the value of o1X and o2Y " << o1.data + o2.num;
}
int main()
{
    X a1;
    a1.setValue(4);
    a1.printnumber();

    Y a2;
    a2.setValue(5);
    a2.printnumber();

     add(a1, a2);

    return 0;
}