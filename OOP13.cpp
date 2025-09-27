//INTRODUCTION TO DESTRUCTOR
#include <iostream>
using namespace std;

int count = 0;//Count declared globally

class num
{
public:
    num()// default constructor is made..
    {
        count++;
        cout << "here the consstructor is called at the time of initialization " << count << endl;
    }

    ~num()//......destructor declaration......
    {
        cout << "here is the point where the destructor is called " << count << endl;
        count--;
    }
};

int main()
{
    cout << "entering the main program" << endl;
    cout << "creating first object" << endl;
    num n1;
    {
        cout << "entering a block of code" << endl;
        cout << "creating two more objects " << endl;
        num n2, n3;
        cout << "exiting the block of code:" << endl;
    }
    cout << "back to main " << endl;

    return 0;
}