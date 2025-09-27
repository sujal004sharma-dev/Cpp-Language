//FUNCTION OBJECTS(FUNCTORS)
#include<iostream>
#include<functional>
#include<algorithm>
using namespace std; 

// Function Objects (Functor) : A function wrapped in a class so that it is available like an object.

int main(){
    int arr[]={1,89,12,0,5};
    sort(arr,arr+5,greater<int>());
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    return 0;
}