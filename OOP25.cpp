// ARROW OPERATOR.
#include<iostream>
using namespace std; 

class complex{
int real,imag;
public:
void getdata(){
    cout<<"the real part is "<<real<<endl;
    cout<<"the imag part is "<<imag<<endl;
}
void setdata(int x,int y){
    real=x;
    imag=y;
}
};
int main(){
    complex *ptr=new complex;
    ptr-> setdata(1,5);
    ptr->getdata();
    return 0;
}