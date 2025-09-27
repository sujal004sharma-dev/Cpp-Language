#include<iostream>
using namespace std; 

//  inline int mul(int a , int b){
//     return a*b;
// }

float moneyInBank(float CurrentMoney, float intrest =1.04){
    return CurrentMoney*intrest;
}

int main(){ 
    // int x,y;
    // cout<<"the value of x and y is "<<endl;
    // cin>>x>>y;

    int salary=100000;
    cout<<"the amount of "<<salary<<" after one year is "<<moneyInBank(salary)<<endl;
    cout<<" for VIP:the amount of "<<salary<<" after one year is "<<moneyInBank(salary,1.1);

    // cout<<"the product is "<<mul(x,y)<<endl;
    
    return 0;
}