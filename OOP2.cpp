// CLASS AND ITS DEMONSTRATION
#include <iostream>
#include <string>
using namespace std;

class binary
{
private:
    string s;

public:
    void read(void);//declaration of public class functions.
    void chk_bin(void);
    void ones_complement(void);
    void display(void);
};

void binary::read(void)//defining public class function prototype---> return_type nameofclass ::function name();
{
 cout << "enter the string" << endl;
    cin >> s;
}

void binary::chk_bin()
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '1' && s.at(i) != '0')
        {
            cout << "this is not a binary number" << endl;
            exit(0);
        }
    }
}

void binary::ones_complement(void)
{

    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '1')
        {
            s.at(i) = '0';
        }
        else
        {
            s.at(i) = '1';
        }
    }
}

void binary::display(void)
{

    cout << "displaying the binary number:" << endl;
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i);
    }
    cout << endl;
}
int main()
{
    binary b;
    b.read();
    b.chk_bin();
    b.display();
    b.ones_complement();
    b.display();

    return 0;
}