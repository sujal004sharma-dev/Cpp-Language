// EXAMPLE OF PARAMETRIZED
#include <iostream>
#include <cmath>
using namespace std;

class point
{
    int x, y;
    friend int distance(point p, point q);

public:
    point(int a, int b)
    {
        x = a;
        y = b;
    }
    void display()
    {
        cout << "the point is (" << x << "," << y << ")" << endl;
    }
};

int distance(point p, point q)
{
    int m = sqrt(pow(q.x - p.x, 2) + pow(q.y - p.y, 2));
    cout << "the distance is " << m;
    return m;
}

int main()
{
    point p(0, 2);
    p.display();

    point q(0, 6);
    q.display();

    distance(p, q);

    return 0;
}