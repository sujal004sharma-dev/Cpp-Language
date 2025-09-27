// VIRTUAL BASE CLASS.
/*
Virtual base class is made so that the derived class does not get the duplicate function
of the parent class which are distribued by granfather class which can cause ambiguity in order
to avoid this we create virtual base class.

                                 A(student)
                                  /     \
                          (test)B        C(sports)
                                 \        /
                                  D(result)data of student can get copied from test and sports at result.
 */
#include <iostream>
using namespace std;

class student
{
protected:
    int roll_number;

public:
    void set_rollnumber(int a)
    {
        roll_number = a;
    }
    void print_number(void)
    {
        cout << "the roll number of student is " << roll_number << endl;
    }
};

class test : virtual public student
{
protected:
    float maths, physics;

public:
    void set_marks(float m1, float m2)
    {
        maths = m1;
        physics = m2;
    }
    void print_marks(void)
    {
        cout << "the marks of student " << endl
             << "maths " << maths << endl
             << "physics " << physics << endl;
    }
};

class sports : virtual public student
{
protected:
    int score;

public:
    void set_score(int x)
    {
        score = x;
    }
    void print_score(void)
    {
        cout << "the PT score of student is:" << score << endl;
    }
};

class result : public test, public sports
{
    float total;

public:
    void display(void)
    {
        total = maths + physics + score;
        print_number();
        print_marks();
        print_score();
        cout << "the total of student is:" << total << endl;
    }
};
int main()
{
    result sujal;
    sujal.set_rollnumber(4200);
    sujal.set_marks(89.0, 99.3);
    sujal.set_score(8);
    sujal.display();
    return 0;
}