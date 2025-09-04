#include <iostream>
#include "cpilha.h"
using namespace std;
int main()
{
    CPilha pInt;
    int aux, aux2;
    try
    {
        // usando a pilha de inteiros
        cin >> pInt;
        //pInt.push(29); Esse da o erro da "Pilha cheia!!"
        cout << "Valor no topo da pilha: " << pInt.pop(aux) << endl;
        cout << pInt << endl;
        for (aux2=0; aux2<10; aux2++)
        {
            cout << "Valor no topo da pilha: " << pInt.pop(aux) << endl;
        }
        // Este da o problema da "Pilha esta vazia!!!", só é possível testar um por vez
    }
    catch (runtime_error &rt)
    {
        cout << rt.what() << endl;
    }
    return 0;
}
