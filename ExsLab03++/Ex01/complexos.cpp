#include <iostream>
#include <cmath>
#include "complexos.h"
using namespace std;
// inicialização do membro estático
int Complexo::n = 0;
// função somar - recebe um complexo como parâmetro e retorna um complexo
Complexo Complexo::somar(Complexo _complexo)
{
    Complexo temp(getReal() + _complexo.getReal(),
                  getImaginario() + _complexo.getImaginario());
    return temp;
}
// função subtrair - recebe um complexo como parâmetro e retorna um complexo
Complexo Complexo::subtrair(Complexo _complexo)
{
    Complexo temp(getReal() - _complexo.getReal(),
                  getImaginario() - _complexo.getImaginario());
    return temp;
}
// função multiplicar - recebe um complexo como parâmetro e retorna um complexo
Complexo Complexo::multiplicar(Complexo _complexo)
{
    Complexo temp(
        getReal() * _complexo.getReal() - getImaginario() * _complexo.getImaginario(),
        getReal() * _complexo.getImaginario() + getImaginario() * _complexo.getReal());
    return temp;
}
// função dividir - recebe um complexo como parametro e retorna um complexo
Complexo Complexo::dividir(Complexo _c)
{
    double a = (real * _c.real + imag * _c.imag) /
               (pow(_c.real, 2) + pow(_c.imag, 2));
    double b = (_c.real * imag - real * _c.imag) /
               (pow(_c.real, 2) + pow(_c.imag, 2));
    Complexo temp(a, b);
    return temp;
}
// função modulo - calcula o modulo do complexo
double Complexo::modulo()
{
    return sqrt(pow(getReal(), 2) + pow(getImaginario(), 2));
}
// função print - imprime um complexo com o formato desejado
void Complexo::print()
{
    cout << getReal() << " ";
    if (getImaginario() < 0)
        cout << getImaginario() << "i" << endl;
    else
        cout << "+" << getImaginario() << "i" << endl;
}