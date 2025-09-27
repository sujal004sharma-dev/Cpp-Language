//FILE HANDLING IN C++
#include<iostream>
#include<fstream>
using namespace std; 

// These are some useful classes for working with files in C++
// 1.fstreambase
// 2.ifstream --> derived from fstreambase
// 3.ofstream --> derived from fstreambase

// In order to work with files in C++, you will have to open it. Primarily, there are 2 ways to open a file:
// 1.Using the constructor
// 2.Using the member function open() of the class

int main(){
    // string st="this is a serious matter.";

    // ofstream out("sample31.txt");//write operation in a file.
    // out<<st;

    string st2;
    ifstream in("sample31b.txt");
    in>>st2;//read operation from file read a single string from the file.
    // getline(in , st2);//reading whole line from the file .
    

    cout<<st2;
    
    return 0;
}