#include<iostream>
using namespace std;

int main(){
    // Basic Example
    int a = 4;
    int* ptr = &a;
    cout<<"The value of a is "<<*(ptr)<<endl;

    float *p= new float(44.5);//new keyword/operator is used to dynamically initialize.
    delete p;//delete keyword/operator is used to dynmically free the space
    cout<<"the value at address p is "<<*p<<endl;

    int *arr = new int[3];
    delete[] arr;
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    cout << "The value of arr[0] is " << arr[0] << endl;
    cout << "The value of arr[1] is " << arr[1] << endl;
    cout << "The value of arr[2] is " << arr[2] << endl;
   

  
    return 0;
}
