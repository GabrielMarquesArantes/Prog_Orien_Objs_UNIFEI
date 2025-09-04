#include <iostream>
#include "regular.h"
#include <math.h>
#define PI 3.141592
using namespace std;
void Poligonos::preenche(int x, int y)
{
    this->n = x;
    this->b = y;
}
Poligonos::Poligonos(int n, int b)
{
    this->n = n;
    this->b = b;
}
float Poligonos::Area()
{
    return (0.25) * n * b * b * (cos(PI / n) / sin(PI / n));
}
float Poligonos::Perimetro()
{
    return n * b;
}
string Poligonos::Nome()
{
    if (n == 10)
        return "Decagono";
    else if (n == 9)
        return "Eneagono";
    else if (n == 8)
        return "Octogono";
    else if (n == 7)
        return "Heptagono";
    else if (n == 6)
        return "Hexagono";
    else if (n == 5)
        return "Pentagono";
    else if (n == 4)
        return "Quadrado";
    else if (n == 3)
        return "Triangulo";
    else
        return "Nao Identificado!!";
}