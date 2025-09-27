//MEMBER FUNCTION TEMPLATE
#include <iostream>
using namespace std;

/*void func(int a){
    cout<<"I am first func() "<<a<<endl;
}
 
template<class T>------.HERE OVERLOADING OF OPERATOR IS DONE AN FUNCTION AND A TEMPLATE CLASS IS BEING MADE.
void func1(T a){
    cout<<"I am templatised func() "<<a<<endl;
}*/

template <class T>
class Harry
{
public:
    T data;
    Harry(T a)
    {
        data = a;
    }
    void display();//displaying and declaring of functions using a MEMBER FUNCTION TEMPLATE. 
};
template <class T>
void Harry<T>::display()
{
    cout << data << endl;
}
int main()
{ Harry<int> h1(4);
    h1.data;
    h1.display();
    // func(4);
    // func1(7);

    return 0;
}