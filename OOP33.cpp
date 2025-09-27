//READ AND WRITE OPERATION IN FILE USING OPEN() AND CLOSE()
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    // declaring an object of type ofstream.
    ofstream out;

    // connecting the file.
    out.open("sample31b.txt");

    // writing to the file.
    out << "this is me\n";
    out << "this is also me";

    out.close();

    // creating an object of type ifstream.
    ifstream in;

    // declaring an string variable
    string st;

    // connecting the file
    in.open("sample31b.txt");

    // creating an while loop for the reading all the content till end of file.
    while (in.eof() == 0)
    {
        getline(in, st); // function used to get all the content of a line at once.
        cout << st << endl;
    }

    // closing the file.
    in.close();

    return 0;
}