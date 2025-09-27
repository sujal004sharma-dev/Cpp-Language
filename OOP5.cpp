//PROGRAM TO DECLARE THE ARRAY OF OBJECTS.

#include <iostream>
using namespace std;

class employee
{
private:
    int id;
    int salary;

public:
    void setId(void)
    {
        cout << "enter the id of an employee:" << endl;
        cin >> id;
    }
    void getId(void)
    {
        cout << "the id of an employee is " << id << endl;
    }
};
int main()
{
    employee fb[4];

    for (int i = 0; i < 4; i++)
    {
        fb[i].setId();
       
    }
    for (int i = 0; i < 4; i++)
    {
       
        fb[i].getId();
    }

    
    return 0;
}