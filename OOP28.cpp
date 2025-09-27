//POINTERS TO DERIVED CLASS.
#include<iostream>
using namespace std; 
class baseClass{
    public:
    int var_base;
void display(void){
    cout<<"the value of base class variable is "<<var_base<<endl;
}
};
class DerivedClass : public baseClass{
    public:
    int var_derived;
void display(void){
    cout<<"the value of base class variable is "<<var_base<<endl;
    cout<<"the value of derived class variable is "<<var_derived<<endl;
}
};

int main(){
    baseClass  *base_class_pointer;
    baseClass obj_base;
    DerivedClass obj_derived;
    base_class_pointer = &obj_derived;//pointing base class object to derived class.

    base_class_pointer->var_base=34;
    base_class_pointer->display();
    // base_class_pointer->var_derived=244 //this will throough error

    base_class_pointer->var_base=344;
    base_class_pointer->display();

    DerivedClass *derived_class_pointer;
    derived_class_pointer=&obj_derived;//refrencing to the object of derived class.
    derived_class_pointer->var_base=98;
    derived_class_pointer->var_derived=999;
    derived_class_pointer->display();

    
    return 0;
}