#include<iostream>
using namespace std; 

class Employee{
    private:
         int a,b,c;
    public:
        int d,e;

    void setData(int a1, int b1, int c1);//declaration 
    void getData(){
        cout<<"the value of a is "<<a<<endl;
        cout<<"the value of b is "<<b<<endl;
        cout<<"the value of c is "<<c<<endl;
        cout<<"the value of d is "<<d<<endl;
        cout<<"the value of e is "<<e<<endl;

    }
};
void Employee :: setData(int a1, int b1, int c1){
    a = a1;
    b = b1;
    c = c1;
}

int main(){
 Employee sujal;
 sujal.d=6;
 sujal.e=8;
//  sujal.a --->this a private vaariable which cannot be accessed directly therefore this will put an error to it.
 sujal.setData(0,2,4); 
 sujal.getData();


    
    return 0;
}