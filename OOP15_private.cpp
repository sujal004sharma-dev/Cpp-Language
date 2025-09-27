//-------PRIVATE CLASS----
#include <iostream>
using namespace std;

class base
{
    int data1;

public:
    int data2;
    void setData();
    int getdata1();
    int getdata2();
};

void base::setData(void)
{
    data1 = 10;
    data2 = 20;
}

int base::getdata1()
{
    return data1;
}

int base::getdata2()
{
    return data2;
}

class derived : base
{
    int data3;

public:
void process(void);
void display(void);
};

void derived ::  process(void){
    data3= data2*getdata1();
    }

void derived ::display(void){
    cout<<"the value of data1 is "<<getdata1()<<endl;
    cout<<"the value of data2 is "<<data2<<endl;
    cout<<"the value of data3 is "<<data3<<endl;
}
int main()
{
    derived der;
    // der.setData();
    der.process();
    der.display();

    return 0;
}