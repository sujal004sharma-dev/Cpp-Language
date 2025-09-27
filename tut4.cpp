#include<iostream>
using namespace std; 

int main(){
    for(int i=0;i<=10;i++){
        if(i==3){
            continue;//continue will skip 3.
        }
        cout<<i<<endl;
        
    }
    return 0;
}