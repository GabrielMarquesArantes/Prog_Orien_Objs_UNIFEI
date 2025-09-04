#include "CFracao.h"
#include <cmath>
#include <iostream>
using namespace std;


// inicialização do membro estático
int Complexo::n = 0;
// função somar - recebe um complexo como parâmetro e retorna um complexo
// ordem: primero o valor que retorna, e depois de onde vem(o nome da classe)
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
Complexo Complexo::operator+(Complexo _complexo)
{
    return somar(_complexo);
}
Complexo Complexo::operator-(Complexo _complexo)
{
    Complexo temp(getReal() - _complexo.getReal(),
                  getImaginario() - _complexo.getImaginario());
    return temp;
}
Complexo Complexo::operator*(Complexo _complexo)
{
    Complexo temp(getReal() * _complexo.getReal() - getImaginario() * _complexo.getImaginario(),
                  getReal() * _complexo.getImaginario() + getImaginario() * _complexo.getReal());
    return temp;
}
Complexo Complexo::operator/(Complexo _complexo)
{
    double a = (getReal() * _complexo.getReal() + getImaginario() * _complexo.getImaginario()) /
               (pow(_complexo.getReal(), 2) + pow(_complexo.getImaginario(), 2));
    double b = (_complexo.getReal() * getImaginario() - getReal() * _complexo.getImaginario()) /
               (pow(_complexo.getReal(), 2) + pow(_complexo.getImaginario(), 2));
    Complexo temp(a, b);
    return temp;
}
bool Complexo::operator==(Complexo _complexo)
{
    return ((real == _complexo.real) && (imag == _complexo.imag));
}
bool Complexo::operator!=(Complexo _complexo)
{
    return !((*this) == _complexo);
}
ostream &operator<<(ostream &output, const Complexo &complexo)
{
    output << complexo.real << " ";
    if (complexo.imag < 0)
        output << complexo.imag << "i";
    else
        output << "+" << complexo.imag << "i";
    return output;
}
istream &operator>>(istream &input, Complexo &complexo)
{
    input >> complexo.real >> complexo.imag;
    return input;
}
Complexo::operator int()
{
    return ((int) real);
}




//
// Métodos Protegidos da classe CFracao
//
CFracao CFracao::Reduzida(void)
{
    int gcd = 1;
    int minimo = m_numerador;
    if (m_numerador > m_denominador)
        minimo = m_denominador;
    for (int i = 1; i <= minimo; i++)
    {
        if ((m_numerador % i == 0) && (m_denominador % i == 0))
            gcd = i;
    }
    m_numerador /= gcd;
    m_denominador /= gcd;
    return (*this);
}
//
// -- Métodos Aritméticos da classe CFracao
// retorna uma nova Fracao que é a soma do receptor com _Fracao
CFracao CFracao::Somar(CFracao _Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador +
                     m_denominador * _Fracao.m_numerador,
                 m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}

// retorna uma nova Fracao que é a subtração do receptor com _Fracao
CFracao CFracao::Subtrair(CFracao _Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador -
                     m_denominador * _Fracao.m_numerador,
                 m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}
// retorna uma nova Fracao que o produto do receptor e _Fracao
CFracao CFracao::Multiplicar(CFracao _Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_numerador, m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}
// retorna uma nova Fracao que o quociente do receptor e _Fracao
CFracao CFracao::Dividir(CFracao _Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador, m_denominador * _Fracao.m_numerador);
    return temp.Reduzida();
}
//
// ---- Métodos de comparação da classe CFracao
// devolve verdadeiro se receptor menor que _Fracao
int CFracao::MenorQue(CFracao _Fracao)
{
    return (m_numerador * _Fracao.m_denominador < m_denominador * _Fracao.m_numerador);
}

// devolve verdadeiro se receptor maior que _Fracao
int CFracao::MaiorQue(CFracao _F)
{
    return (m_numerador * _F.m_denominador > m_denominador * _F.m_numerador);
}
// devolve verdadeiro se receptor igual a _Fracao
int CFracao::Igual(CFracao _F)
{
    return (m_numerador * _F.m_denominador == m_denominador * _F.m_numerador);
}
//
// ---- Métodos de conversão
// devolve o valor da fração como float
float CFracao::ComoFloat(void)
{
    return ((float)m_numerador / (float)m_denominador);
}
//
// ---- Métodos de impressão
// mostrar o receptor no formato m_numerador/m_denominador
void CFracao::Print(void) const
{
    cout << m_numerador << "/" << m_denominador;
}
/*
    int soma(int a);
    b=10;
    soma(b);
*/
// ---- Operadores Aritméticos
CFracao CFracao::operator+(const CFracao &_Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador + m_denominador * _Fracao.m_numerador,
                 m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}
CFracao CFracao::operator-(const CFracao &_Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador - m_denominador * _Fracao.m_numerador,
                 m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}
CFracao CFracao::operator*(const CFracao &_Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_numerador, m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}
CFracao CFracao::operator/(const CFracao &_Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador, m_denominador * _Fracao.m_numerador);
    return temp.Reduzida();
}

// ---- Operadores de comparação
bool CFracao::operator<(const CFracao &_Fracao)
{
    return ((float)(*this) < (float)_Fracao);
}
bool CFracao::operator>(const CFracao &_Fracao)
{
    return ((float)(*this) > (float)_Fracao);
}
bool CFracao::operator<=(const CFracao &_Fracao)
{
    return ((float)(*this) <= (float)_Fracao);
}
bool CFracao::operator>=(const CFracao &_Fracao)
{
    return ((float)(*this) >= (float)_Fracao);
}
bool CFracao::operator==(const CFracao &_Fracao)
{
    return ((float)(*this) == (float)_Fracao);
}
bool CFracao::operator!=(const CFracao &_Fracao)
{
    return ((float)(*this) != (float)_Fracao);
}

CFracao::operator int()
{
    return (m_numerador/m_denominador);
}

CFracao::operator float()
{
    return ((float)m_numerador/(float)m_denominador);
}

CFracao::operator Complexo()
{
    Complexo temp(this->m_numerador, this->m_denominador);
    return temp;
}

// ---- Operadores de Conversão
CFracao::operator float(void) const
{
    return ((float)m_numerador / (float)m_denominador);
}
// ---- Operadores entrada e saída
ostream &operator<<(ostream &output, const CFracao &fracao)
{
    // output << fracao.m_numerador << "/" << fracao.m_denominador;
    fracao.Print();
    return output;
}
istream &operator>>(istream &input, CFracao &fracao)
{
    input >> fracao.m_numerador >> fracao.m_denominador;
    return input;
}
