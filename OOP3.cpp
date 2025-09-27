//PROGRAM OF ARRAY AND OBJECT

#include <iostream>
using namespace std;

class shop
{
private:
    int itemId[100];
    int itemprice[100];
    int counter;

public:
    void initcounter(void) { counter = 0; }
    void setprice(void);
    void displayprice(void);
};

void shop::setprice(void)
{
    cout << "the id of the item is " << counter + 1 << endl;
    cin >> itemId[counter];// ----here it is working like an array.
    cout << " Enter the price of the item is " << endl;
    cin >> itemprice[counter];
    counter++;
}

void shop::displayprice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "the amount of the item with id " << itemId[i] << " is " << itemprice[i] << endl;
    }
}
int main()
{
    shop dukan;
    dukan.initcounter();
    for (int i = 1; i < 4; i++)
    {
        dukan.setprice();
    }
    
    dukan.displayprice();

    shop ghar;
    ghar.initcounter();
    ghar.setprice();
    ghar.setprice();
    ghar.setprice();
    ghar.displayprice();
    
    return 0;
}