// CONSTRUCTORS AND ITS TYPE
#include<iostream>
using namespace std; 
class complex{
int x,y;
public:

complex(int a,int b){//parametrized constructor
    x=a;
    y=b;

}
complex(int a){//parametrrized constructor
    x=a;
    y=0;
}

void printnumber(){
    cout<<"the number is "<<x<<"+"<<y<<"i"<<endl;
}
 
};
int main(){
    
    complex c1(4,5);
    c1.printnumber();

    complex c2(5);
    c2.printnumber();

   



    
    return 0;
}