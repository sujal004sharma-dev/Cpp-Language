//COPY CONSTRUCTOR.
#include<iostream>
using namespace std; 
class Number{
    int n;
    public:
    Number(){//default constructor
         n=0;
    }
    Number(int num){//paramaterized constructor
        n=num;   
    }
    Number(Number &obj){//if this constructor is somehow not found compiler will supply its own copy constructor.  
        cout<<"copy constructor called!!!"<<endl;//making of copy constructor.
        n=obj.n;
    }
    void display(){
        cout<<"the number is :"<<n<<endl;
    }
};
int main(){
    Number n1,n2,n3(45),z2;
    n1.display();
    n2.display();
    n3.display();

    Number z(n3);//copy constructor invoked.
    z.display();

    z2=n3;//this will not invoke the copy constructor because it is decalred previously or is initialized copy constructor is invoke at initialization.
    z2.display();
    
    return 0;
}