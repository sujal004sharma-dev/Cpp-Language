//MULTILEVEL INHERITANCE
#include <iostream>
using namespace std;

class student//BASE CLASS
{
protected:
    int roll_number;

public:
    void set_roll_number(int);
    void get_roll_number(void);
};
void student::set_roll_number(int r)//SETTING OF ROLL NUMBER
{
    roll_number = r;
}

void student::get_roll_number(void)//PRINTING OF ROLL NUMBER
{
    cout << "the roll no is " << roll_number << endl;
}

class exam : public student//DERIVED FROM BASE CLASS STUDENT
{
protected:
    float physics;
    float maths;

public:
    void set_marks(float, float);
    void get_marks(void);
};

void exam::set_marks(float p, float m)//SETTING MARKS
{
    physics = p;
    maths = m;
}

void exam::get_marks()//DISPLAY MARKS
{
    cout << "the marks of the student in physics is " << physics << endl;
    cout << "the marks of the student in maths   is " << maths << endl;
}

class results : public exam//DERIVED FROM CLASS EXAM
{
    float percentage;

public:
    void display_results()
    {

        get_roll_number();//ACCESING ROLL NUMBER OF BASE CLASS 
        get_marks();//ACCESING MARKS FROM EXAM CLASS
        cout << "the result is " << ((maths + physics) / 2) << "%" << endl;
    }
};
int main()
{

    results sujal;
    sujal.set_roll_number(27);
    sujal.set_marks(94, 96);
    sujal.display_results();
    return 0;
}