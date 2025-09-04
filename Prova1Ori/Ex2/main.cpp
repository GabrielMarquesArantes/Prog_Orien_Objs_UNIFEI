#include <iostream>
#include "Ex2.h"
using namespace std;
int main()
{
    Polinomio a(4), b(4), c(4), d(3);
    cin >> a >> b >> d;
    cout << a << endl;
    cout << b << endl;
    c = b - a;
    cout << c << endl;
    c = a + b;
    cout << c << endl;
    if (a<b)
    {
        cout << "A menor que B" << endl;
    }
    if (a>b)
    {
        cout << "A maior que B" << endl;
    }
    if (a<d)
    {
        cout << "A menor que D" << endl;
    }
    if (a>d)
    {
        cout << "A maior que D" << endl;
    }
    if (c<=b)
    {
        cout << "C menor ou igual a B" << endl;
    }
    if (c>=b)
    {
        cout << "C maior ou igual a B" << endl;
    }
    if (a==b)
    {
        cout << "A igual a B" << endl;
    }
    if (c!=b)
    {
        cout << "C diferente de B" << endl;
    }
    return 0;
}