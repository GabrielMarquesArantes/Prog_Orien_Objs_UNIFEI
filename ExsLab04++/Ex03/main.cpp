#include <iostream>
#include <string>
#include "BigInt.h"

int main()
{
    BigInt a, b;
    cout << "Digite o valor de A: ";
    cin >> a;
    cout << "Digite o valor de B: ";
    cin >> b;
    cout << "A+B = " << a + b << endl;
    if (a >= b)
        cout << "A-B = " << a - b << endl;
    if (a < b)
        cout << a << " < " << b << endl;
    if (a > b)
        cout << a << " > " << b << endl;
    if (a <= b)
        cout << a << " <= " << b << endl;
    if (a >= b)
        cout << a << " >= " << b << endl;
    if (a == b)
        cout << a << " = " << b << endl;
    if (a != b)
        cout << a << " != " << b << endl;
}