//MAPS IN STL
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
{
    
 map<string, int> markMap;
    markMap["sujal"] = 98;
    markMap["sumit"] = 85;
    markMap["shubh"] = 78;
    markMap["suman"] = 66;
    
    map<string, int>::iterator iter;
    markMap.insert( { {"Rohan", 89}, {"Akshat", 46} } );
    for (iter = markMap.begin(); iter != markMap.end(); iter++)
    {
        cout << (*iter).first << " = " << (*iter).second<<"\n";
    }
    cout<<"the size of map is  "<<markMap.max_size();

    return 0;
}
//Describing Output :--the output will come in an sorted form because of the map properties 