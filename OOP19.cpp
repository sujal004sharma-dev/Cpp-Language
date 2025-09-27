//PRACICE EXERCISE ON INHERITANCE.
#include <iostream>
#include <cmath>
using namespace std;

class SimpleCalculator
{
protected:
    int num1;
    int num2;

public:
    void set_num1(int, int);
};
void SimpleCalculator::set_num1(int a, int b)
{
    num1 = a;
    num2 = b;
}

class ScientificCalculator
{
protected:
    int num3, num4;

public:
    void set_num2(int, int);
};

void ScientificCalculator::set_num2(int x, int y)
{
    num3 = x;
    num4 = y;
}

class HybridCalculator : public SimpleCalculator, public ScientificCalculator
{
public:
    void show()
    {
        cout << "the value of 1st integer is:" << num1 << endl;
        cout << "the evalue of 2nd integer is:" << num2 << endl;
        cout << "the evalue of 3rd integer is:" << num3 << endl;
        cout << "the evalue of 4th integer is:" << num4 << endl;

        cout << "SHOWING SIMPLE CALCULATOR OPERATIONS" << endl;
        cout << "the value of num1 is " << num1 << endl;
        cout << "the value of num2 is " << num2 << endl;
        cout << "the sum of num1 and num2 is " << num1 + num2 << endl;
        cout << "the sub of num1 and num2 is:" << num1 - num2 << endl;
        cout << "the product of num1 and num2 is:" << num1 * num2 << endl;
        cout << "the division of num1 and num2 is:" << num1 / num2 << endl;

        cout << "SHOWING SCIENTIFIC OPERATIONS" << endl;

        cout << "the value of num1 is " << num3 << endl;
        cout << "the value of num2 is " << num4 << endl;
        cout << "the square root of number is " << sqrt(num3) <<","<< sqrt(num4) << endl;
        cout << "the cos value of function is" << cos(num3) <<","<< cos(num4) << endl;
        cout << "the sin value of function is" << sin(num3) <<","<< sin(num4) << endl;
        cout << "the tan value of function is" << tan(num3) <<","<< tan(num4) << endl;
        cout << "the exponential value of function is" << exp(num3) <<","<< exp(num4) << endl;
    }
};
int main()
{
    HybridCalculator hi;
    hi.set_num1(4,5);
    hi.set_num2(4,9);
    hi.show();

    return 0;
}