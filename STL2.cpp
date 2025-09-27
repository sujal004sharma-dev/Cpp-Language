//LIST IN STL............
#include<iostream>
#include<list>
using namespace std; 

void display(list<int> &lst){
    list<int> ::iterator it;
    for(it=lst.begin();it!=lst.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;
}

int main(){
    //WAYS OF WRITING LIST
    //1.
    list<int> list1;//empty list of zero string.
    list1.push_back(5);//push operation into the list  
    list1.push_back(7);
    list1.push_back(1);
    list1.push_back(9);
    list1.push_back(12);
    display(list1);
       
    // list1.pop_back();//pop operation from the back 
    // list1.pop_front();//pop opreration from the front
    // list1.remove(9);//removing the item from the list.
    // display(list1);

    //SORTING THE LIST AND THEN DISPLAYING..
    // list1.sort();
    // display(list1);

    //REVERSING THE LIST
    list1.reverse();
    display(list1); 


    list<int> list2(3);//empty list of length 3.
    list<int> ::iterator iter=list2.begin();
    *iter=45;
    iter++;
    *iter=3;
    iter++;
    *iter=4;
    iter++;
    list2.sort();
    display(list2);

    list1.merge(list2);//MERGING THE LISTS WITH ANOTHER LIST ND WE CAN RUN SORT AND MERGE TOGETHER.
    
    cout<<"after merging the list ";
    display(list1);
   
  
    
    return 0;
}