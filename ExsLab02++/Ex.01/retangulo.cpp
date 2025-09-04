// arquivo retangulo.cpp
#include <iostream>
#include "retangulo.h"
#include <stdbool.h>

using namespace std;

// Construtor padrão
CRetangulo::CRetangulo()
{
    largura = 1;
    comprimento = 1;
    cout << endl;
    cout << "Foi criado um obj padrao!!" << endl; // ( 2 )
}

// Construtor personalizado
CRetangulo::CRetangulo(int c, int l)
{
    setLarg(l);
    setComp(c);
    cout << endl;
    cout << "Foi criado um obj personalizado!!" << endl;
}

// Destrutor
CRetangulo::~CRetangulo()
{
    cout << endl;
    cout << "Destruindo retangulo" << endl;
}

// recupera valores do objeto
int CRetangulo::getLarg()
{
    return largura;
}
int CRetangulo::getComp()
{
    return comprimento;
}

// Ajusta valores do objeto
void CRetangulo::setComp(int c)
{
    if (c >= 1 && c <= 20)
        comprimento = c;
    else
        comprimento = 1;
}
void CRetangulo::setLarg(int l)
{
    if (l >= 1 && l <= 20)
        largura = l;
    else
        largura = 1;
}

// Validação dos atributos
bool CRetangulo::is_valid(int c, int l)
{
    return (c >= 1 && c <= 20 && l >= 1 && c <= 20);
}

// Calculos
int CRetangulo::area()
{
    return largura * comprimento;
}
int CRetangulo::perimetro()
{
    return 2 * (largura + comprimento);
}
bool CRetangulo::isSquare()
{
    return (largura == comprimento);
}

// IMPRIMIR - LEITURA
void CRetangulo::imprime()
{
    cout << "largura: " << largura << " comprimento: " << comprimento << endl;
}
void CRetangulo::leitura()
{
    int c, l;
    cout << "Digite um comp: ";
    cin >> c;
    cout << "Digite uma larg: ";
    cin >> l;
    
    while(!is_valid(c, l)){
    cout << "Digite novamente um comp: "; cin >> c;
    cout << "Digite novamente uma larg: "; cin >> l;
    }
    
    setLarg(l);
    setComp(c);
}

// impressão
void CRetangulo::imprime(char b, char p)
{
    int lin = largura;
    int col = comprimento;
    for (int i = 0; i < lin; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (i == 0 || j == 0 || i == lin - 1 || j == col - 1)
                cout << b;
            else
                cout << p;
        }
        cout << endl;
    }
}