#include <iostream>
#include "CFracao.h"
using namespace std;

int main()
{
    CFracao a, b;
    cout << "Fracao A: ";
    cin >> a;
    cout << "Fracao B: ";
    cin >> b;
    cout << "Fracao A + B: " << a + b << endl;
    cout << "Fracao A - B: " << a - b << endl;
    cout << "Fracao A * B: " << a * b << endl;
    cout << "Fracao A / B: " << a / b << endl;
    if (a < b)
        cout << a << " < " << b << endl;
    if (a <= b)
        cout << a << " <= " << b << endl;
    if (a > b)
        cout << a << " > " << b << endl;
    if (a >= b)
        cout << a << " >= " << b << endl;
    if (a != b)
        cout << a << " != " << b << endl;
    if (a == b)
        cout << a << " = " << b << endl;

    cout << "Valor inteiro de A: " << (int) a << endl;
    cout << "Valor real de B: " << (float) b << endl;
    cout << "Valor complexo de A: " << (Complexo) a << endl;
}
