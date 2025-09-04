#ifndef PROVA_H
#define PROVA_H
#include <string>
using namespace std;

class Prova
{
private:
    int data, nota;
    string materia;

public:
    Prova(int a, int b, string c)
    {
        data = a;
        nota = b;
        materia = c;
    }
    Prova(const Prova &d)
    {
        data = d.data;
        nota = d.nota;
        materia = d.materia;
    }
    ~Prova(){}
};
#endif