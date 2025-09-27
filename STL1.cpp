//.........C++ KI JAAN AAN BAAN SHAAN STL-STANDARD TEMPLATE LIBRARY.........


// VECTORS..
#include <iostream>
#include <vector>//DECLARATION HERE FOR LIBRARY.
using namespace std;
template <class T>

void display(vector<T> &v)
{ // refrence to the variable is given .
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
        // cout<<v.at(i)<<" ";//use of at keyword.
    }
}

int main()
{

    // WAYS TO CREATE A VECTOR
    //1.
    vector<int> vec1; // zero length vector hai yeh.
    int size,element;
    cout<<"enter the size of the vector:";
    cin>>size;
    for (int i = 0; i < size; i++)
    {
        cout<<"Enter the element in vector:";
        cin>>element;
        cout<<endl;
        vec1.push_back(element);
    }
    //  display(vec1);


    //2.
    vector<char> vec2(4); // 4 element character vector.
    // vec2.push_back('5');
    // display(vec2);


    //3.
    vector<char> vec3(vec2); // 4 element character vector from vec2.
    // display(vec3);


    //4.
    // vector<int> vec4(6, 3); // 6-element of 3s.name_of_vec(no,char)
    // display(vec4);
    // cout << endl<< vec4.size(); // used to determine the size of the vector.

    

    //....INSERTION OPERATION IN VECTOR.....
    vector<int>::iterator iter = vec1.begin(); // DECLARING A ITERATOR.ITERATOR DEFINES THE POSITION LIKE A POINTER.
    
    // vec1.insert(iter+1,500,55);//INSERTION OPERATOR IN A VECTOR.name_of_vector.insert(location,no of copies,what value);
    vec1.insert(iter + 1, 55);
    display(vec1);
    //  vec1.pop_back();
    //  display(vec1);

    return 0;
}