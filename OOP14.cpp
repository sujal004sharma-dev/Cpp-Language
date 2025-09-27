//------INHERITANCE-----
#include <iostream>
using namespace std;

class employee
{
public:// base class
int id;
int salary;
employee(int Inid) // base class constructor
    {
        id = Inid;
        salary = 40;
    }
    employee() {}
};
class programmer : public employee // derived class
{
public:
    int languageCode;
    programmer(int inpid)
    {
        id = inpid;
        languageCode = 30;
    }
    void getData()
    {
        cout << id << endl;
    }
};

/*Default visibility mode is private
Public Visibility Mode: Public members of the base class becomes Public members of the derived class
Private Visibility Mode: Public membersof the base class become private members of the derived class
Private members are never inherited*/

int main()
{
    employee sujal(1), chotu(2);//objects are created for base class 
    cout << sujal.salary << endl;
    cout << chotu.salary << endl;
    programmer skill(20);//object of derived class
    skill.getData();
    cout << skill.id << endl;
    cout << skill.languageCode << endl;

    return 0;
}