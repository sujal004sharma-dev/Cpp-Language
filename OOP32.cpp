//READ AND WRITE OPERATION IN FILE USING CONSTRUCTOR.
#include <iostream>
#include <fstream>
using namespace std;

int main()
{

    // connecting a link to the file  system with hout stream.
    ofstream hout("sample31.txt");

    // creating a name string variable and filling it with a string entered by user.
    string name;
    cout << "enter your name:";
    cin >> name;

    // filling the string with name
    hout << name + " is my name ";

    // disconnecting file
    hout.close();

    // connecting file with hin stream.
    ifstream hin("sample31.txt");

    // creating a string content a read the file
    string content;
    hin >> content;
    cout << "the content of file is " << content << endl;

    // disconnecting our file
    hin.close();

    return 0;
}