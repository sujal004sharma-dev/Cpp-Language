//FUNCTION TEMPLATES.
#include <iostream>
using namespace std; 

template<class T1, class T2>
float funcAverage(T1 a, T2 b) {
    float sum = (a + b) / 2.0; // Ensure division is done in float
    return sum;
}

template <class T>
void next(T &a, T &b) {//refrence is important to be made in orer so that not the copy is made
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    float average = funcAverage(5, 2.5);
    cout << "The average of the values is: " << average << endl; // Corrected output

    int x = 7;
    int y = 6;
    next(x, y);
    cout << "After swapping: x = " << x << ", y = " << y << endl; // Added context to output
    return 0;
}