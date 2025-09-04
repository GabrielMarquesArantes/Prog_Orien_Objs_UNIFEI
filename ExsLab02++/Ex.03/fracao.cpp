// Arquivo fracao.cpp - Implementação da classe CFracao
#include "fracao.h"
#include <iostream>
#include <iomanip> // Para std::setprecision
using namespace std;
//
// Métodos Privativos da classe CFracao
//
float fracao_float;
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
// Métodos Aritméticos da classe CFracao
//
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
    CFracao temp(m_numerador * _Fracao.m_numerador,
                 m_denominador * _Fracao.m_denominador);
    return temp.Reduzida();
}

// retorna uma nova Fracao que o quociente do receptor e _Fracao
CFracao CFracao::Dividir(CFracao _Fracao)
{
    CFracao temp(m_numerador * _Fracao.m_denominador,
                 m_denominador * _Fracao.m_numerador);
    return temp.Reduzida();
}
//
// Métodos de comparação da classe CFracao
//
// devolve verdadeiro se receptor menor que _Fracao
int CFracao::MenorQue(CFracao _Fracao)
{
    return (m_numerador * _Fracao.m_denominador <
            m_denominador * _Fracao.m_numerador);
}
// devolve verdadeiro se receptor maior que _Fracao
int CFracao::MaiorQue(CFracao _Fracao)
{
    return (m_numerador * _Fracao.m_denominador >
            m_denominador * _Fracao.m_numerador);
}

// devolve verdadeiro se receptor igual a _Fracao
int CFracao::Igual(CFracao _Fracao)
{
    return (m_numerador * _Fracao.m_denominador ==
            m_denominador * _Fracao.m_numerador);
}
//
// Métodos de conversão
//
// devolve o valor da fração como float
float CFracao::ComoFloat(void)
{
    fracao_float = ((float)m_numerador / (float)m_denominador);
    return fracao_float;
}
//
// Métodos de impressão
//
// mostrar o receptor no formato m_numerador/m_denominador
void CFracao::Print(void)
{
    cout << m_numerador << "/" << m_denominador;
}
//imprimir float
void CFracao::PrintFloat(void)
{
    cout << fracao_float << endl;
}