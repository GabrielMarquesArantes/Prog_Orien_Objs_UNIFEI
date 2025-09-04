#ifndef LIVRO_H
#define LIVRO_H
#include <string>
#include <iostream>
using namespace std;



class Data
{
    friend std::ostream &operator<<(std::ostream &, const Data &);

public:
    Data(int d = 1, int m = 1, int y = 1900); // default constructor
    void setData(int, int, int);              // set day, month, year
    Data &operator++();                       // prefix increment operator
    Data operator++(int);                     // postfix increment operator
    Data &operator+=(unsigned int);           // adicionar dias, modify object
    static bool anoBissexto(int);             // é ano bissexto?
    bool endOfMonth(int) const;               // é o ultimo dia do mes?
private:
    unsigned int month;
    unsigned int day;
    unsigned int year;
    static const int days[13]; // dias por mes
    void helpIncrement();      // função de apoio para incrementar data
};

// * Inspirado de Deitel & Deitel


class Livro
{
protected:
    Data data_pub;
    string nome;
    int quantidade_sobrando;
    string disponivel;


public:
    Livro(Data , string, int );
    ~Livro(){}
    void Situacao();
    friend ostream &operator<<(ostream &, const Livro &);

};

#endif
