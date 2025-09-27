//PROGRAM FOR DYNAMICALLAY ALLOCATION AT THE RUNTIME(input from user) SO THAT EFFICIENT USE OF MEMORY CAN HAPPEN.
#include <iostream>
using namespace std;

class bankDeposit
{
    int principal;
    int year;
    float intrestRate;
    float ReturnValue;

public:
    bankDeposit() {}
    bankDeposit(int p, int y, float r); // constructor taking intrest as float
    bankDeposit(int p, int y, int r);   // constructor taking intrest as int.
    void show()                         // as function to show results.
    {
        cout << "the value of money " << principal 
        << " after " << year << " years at the intrestRate of " 
        << intrestRate << " will become " 
        << ReturnValue << endl;
    }
};
bankDeposit::bankDeposit(int p, int y, float r)//declaring with the scope resolution(::) operator.
{
    principal = p;
    year = y;
    intrestRate = r;
    ReturnValue = principal;
    for (int i = 0; i < year; i++)
    {
        ReturnValue = ReturnValue * (1 + intrestRate);
    }
}
bankDeposit::bankDeposit(int p, int y, int r)
{
    principal = p;
    year = y;
    intrestRate = float(r) / 100; // typecasting of integer to float i.e. conversion of percentage .
    ReturnValue = principal;
    for (int i = 0; i < year; i++)
    {
        ReturnValue = ReturnValue * (1 + intrestRate);
    }
}

int main()
{
    bankDeposit bd1, bd2, bd3;//objects are made bd1,bd2,bd3.
    int p, y;//initializing objects to use so as to take user input.
    float r;
    int R;

    cout << "the value of p,y,r" << endl;
    cin >> p >> y >> r;
    bd1 = bankDeposit(p, y, r);
    bd1.show();

    cout << "the value of p,y,R" << endl;
    cin >> p >> y >> R;
    bd2 = bankDeposit(p, y, R);
    bd2.show();

    bd3 = bankDeposit();//this will give a garbage value cause it is a default constructor with no parametres.
    bd3.show();

    return 0;
}