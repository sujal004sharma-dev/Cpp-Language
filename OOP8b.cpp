#include <iostream>
using namespace std;
class c2;
class c1
{
private:
    int val1;
    friend void exchange(c1 &, c2 &);

public:
    void setvalue(int a)
    {
        val1 = a;
    }
    void display(void)
    {
        cout << "the value of a is " << val1 << endl;
    }
};

class c2
{
private:
    int val2;
    friend void exchange(c1 &, c2 &);

public:
    void setvalue(int b)
    {
        val2 = b;
    }
    void display(void)
    {
        cout << "the value of b is " << val2 << endl;
    }
};

void exchange(c1 &x, c2 &y)//if & operator was not used then the values get just copied and no the values will not be exchanged.
{
    int temp = x.val1;
    x.val1 = y.val2;
    y.val2 = temp;
}
int main()
{
    c1 oc1;
    oc1.setvalue(45);

    c2 oc2;
    oc2.setvalue(97);

    exchange(oc1, oc2);
    oc1.display();
    oc2.display();

    return 0;
}