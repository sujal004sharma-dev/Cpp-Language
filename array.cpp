#include<iostream>
using namespace std; 

int main(){
     /*-----way 1 of declaring array------- */
   int i=0;
   int marks[]={42,50,45,39};

    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;

    //  marks[2]=44;//value can be changed in array before they are printed....


    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;


    /*------way 2 of declaring array-------*/
    // int mathmarks[4];
    // mathmarks[0]=45;
    // mathmarks[1]=25; 
    // mathmarks[2]=40;
    // mathmarks[3]=49;

    // cout<<mathmarks[0]<<endl;
    // cout<<mathmarks[1]<<endl;
    // cout<<mathmarks[2]<<endl;
    // cout<<mathmarks[3]<<endl;
   
   for (int i = 0; i < 4; i++)
   {
    cout<<"the value of mathmarks "<<i<<" is "<<marks[i]<<endl;
   }
   

  //  while(i<=3)
  //  {
  //   cout<<"the value of mathmarks "<<i<<" is "<<marks[i]<<endl;
  //   i++;
  //  }
   


  //  do{
  //       cout<<marks[i]<<endl;
  //       i++;
  //      }while (i<4);

  int *p=marks;
  cout<<"the value of *p is     "<<*p<<endl;
  cout<<"the value of *(p+1) is "<<*(p+1)<<endl;
  cout<<"the value of *(p+2) is "<<*(p+2)<<endl;
  cout<<"the value of *(p+3) is "<<*(p+3)<<endl;
       
   

    return 0;
}
