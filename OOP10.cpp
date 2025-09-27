// CONSTRUCTOR WITH DEFAULT ARGUMENTS.
#include <iostream>
using namespace std;
class Simple
{
private:
    int data1, data2, data3;

public:
    Simple(int a, int b = 5, int c = 0)//constructor with a default value
    {
        data1 = a;
        data2 = b;
        data3 = c;
    }
    void printData();
};

void Simple::printData()
{
    cout << "the value of data1 ,data2 and data3 is " << data1 << "," << data2 << " and " << data3 << endl;
}

int main()
{
    Simple s(13, 14, 15);
    s.printData();

    Simple s1(2, 4);
    s1.printData();

    Simple s2(5);
    s2.printData();

    return 0;
}