#include <iostream>
using namespace std;

class employee
{
    int id;
    static int count; // static variable initialized at 0.

public:
    void setdata(void)
    {
        cout << "enter the id " << endl; // function to set the data.
        cin >> id;
        count++;
    }

    void getdata(void) // function to print data.
    {
        cout << "the id of the employee is " << id << " whose employee number is " << count << endl;
    }

    static void getcount(void)//this is an static function which is used to access the static members.
    {
        cout << "the value of count is " << count<<endl;
    }
};

int employee ::count;
int main()
{
    employee sujal, shubh, yug;
    sujal.setdata(); // calling by making object here
    sujal.getdata();
    employee::getcount();//to call the static function proto---class_name :: function_name.(::)==scope resolution operator.

    
    shubh.setdata();
    shubh.getdata();
    employee::getcount();
    
    yug.setdata();
    yug.getdata();
    employee::getcount();
    
    return 0;
}

// whike giving input id may be anything but the count will be proper .