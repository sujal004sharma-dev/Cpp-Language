#include<iostream>
using namespace std; 

// .......structure........

typedef struct employee{
    int eID;
    char favChar;
    float salary;
}ep;//alias

union money{
    int rice;
    float pounds;
    char car;
}m1;


int main(){
    // ep.eID=5;
    // ep.favChar='c';
    // ep.salary=120000;

    // cout<<ep.eID<<endl;
    // cout<<ep.favChar<<endl;
    // cout<<ep.salary<<endl;


    m1.rice=20;
    m1.pounds=24.4;
    cout<<m1.rice;//runnimg this will give garbage value because union cna use  one parametre at a time and here rice--->pound.
    
    return 0;
}