#include <iostream>
#include <cmath>
#include "CComplexo.h"
using namespace std;
int main()
{
    Complexo a(1, 2);
    Complexo b(3, 4);
    Complexo aux;
    int ans;
    cout << "A: ";
    a.print();
    cout << "B: ";
    b.print();
    cout << "A + B: ";
    aux = a.somar(b);
    aux.print();
    cout << "A - B: ";
    aux = a.subtrair(b);
    aux.print();
    cout << "A * B: ";
    aux = a.multiplicar(b);
    aux.print();
    cout << "A / B: ";
    aux = a.dividir(b);
    aux.print();
    cout << "|A|: " << a.modulo() << endl;
    cout << "|B|: " << b.modulo() << endl;
    cout << "Qt de objetos: " << a.getObjetos() << endl;
    /// Operadores
    cout << "Digite os valores de A e B: ";
    cin >> a >> b;
    cout << "A: " << a << " // B: " << b << endl;
    cout << "A + B: " << a + b << endl;
    cout << "A - B: " << a - b << endl;
    cout << "A * B: " << a * b << endl;
    cout << "A / B: " << a / b << endl;
    if (a != b)
        cout << a << " != " << b << endl;
    if (a == b)
        cout << a << " = " << b << endl;
    cout << "Valor inteiro de a: " << (int) a << endl;
}
