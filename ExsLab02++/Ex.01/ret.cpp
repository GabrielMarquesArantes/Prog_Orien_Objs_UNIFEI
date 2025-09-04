#include <iostream>
#include "retangulo.h"

using namespace std;

int main()
{
    CRetangulo ret3[5];
    cout << "Leitura vetor obj" << endl;
    for (int i = 0; i < 4; i++)
    {
        ret3[i].leitura();
    }
    cout << endl << endl << "Impressao dos dados" << endl;
    for (int i = 0; i < 4; i++)
    {
        ret3[i].imprime();
    }

    cout << endl << "Reta com ponteiro" << endl;
    CRetangulo *ret4 = new CRetangulo;
    ret4->leitura();
    ret4->imprime();
    delete ret4; // delete é o ~CRetangulo, no caso, o destrutor
}