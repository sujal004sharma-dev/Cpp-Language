#include<iostream>
using namespace std; 


// --------factorial recursion-------
int fact(int n){
 
    if(n<=1){
        return 1;
    }
    
    return n * fact(n-1);

}

int main(){
    int a;
    cout<<"the value of a is "<<endl;
    cin>>a;

    cout<<"the factorial of a number "<<fact(4);
    return 0;
}


// --------fabonnachi recursion---------
// int fab(int n){
//     if(n<2){
//         return 1;
//     }
//     return fab(n-2)+fab(n-1);
// }

// int main(){

//     int x;
//     cout<<"enter the value of x "<<endl;
//     cin>>x;

//     cout<<"the fabonnaci of number "<<x<<" is "<<fab(x);
    
//     return 0;
// }