// ARRAY OF POINTERS AND USING ARROW OPERATOR.
#include <iostream>
using namespace std;
class shopItem
{
    int id;
    int price;

public:
    void setData(int a, int b)
    {
        id = a;
        price = b;
    }
    void getData(void)
    {
        cout << "the code of the item is " << id << endl;
        cout << "the price of the item is " << price << endl;
    }
};
int main()
{
    int size = 3;
    shopItem *ptr = new shopItem[size];
    shopItem *ptrTemp = ptr;
    int i, p, q;
    for (i = 0; i < size; i++)
    {
        cout << "enter id and price of the item" << i + 1 << endl;
        cin >> p >> q;
        ptr->setData(p, q);
        ptr++;
    }
    for (i = 0; i < size; i++)
    {
        cout << "the item number:" << i + 1 << endl;
        ptrTemp->getData();
        ptrTemp++;
    }

    return 0;
}