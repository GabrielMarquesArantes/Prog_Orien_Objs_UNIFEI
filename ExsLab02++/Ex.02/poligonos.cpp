#include <iostream>
#include "regular.h"
using namespace std;
int main()
{
    Poligonos poli;
    int n, b;
    cout << "Enter with N and B: ";
    cin >> n >> b;
    poli.preenche(n, b);
    cout << "Nome = " << poli.Nome() << endl;
    cout << "Area = " << poli.Area() << endl;
    cout << "Perimetro = " << poli.Perimetro() << endl;
}