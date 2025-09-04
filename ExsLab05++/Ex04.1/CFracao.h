#include <iostream>
using namespace std;
#ifndef ID_CFRACAO
#define ID_CFRACAO

class Complexo
{
private:
    double real, imag;
    static int n;

public:
    Complexo()
    {
        real = 1;
        imag = 1;
        n++;
    }
    Complexo(double a, double b)
    {
        real = a;
        imag = b;
        n++;
    }
    Complexo(const Complexo &c)
    {
        real = c.real;
        imag = c.imag;
        n++;
    }
    ~Complexo() { n--; }

    Complexo operator+(Complexo);
    Complexo operator-(Complexo);
    Complexo operator*(Complexo);
    Complexo operator/(Complexo);
    bool operator==(Complexo);
    bool operator!=(Complexo);
    Complexo somar(Complexo);
    Complexo subtrair(Complexo);
    Complexo multiplicar(Complexo);
    Complexo dividir(Complexo);
    void setReal(double a) { real = a; }
    void setImaginario(double a) { imag = a; }
    double getReal() { return real; }
    double getImaginario() { return imag; }
    int getObjetos() { return n; }
    double modulo();
    void print();
    friend ostream &operator<<(ostream &, const Complexo &);
    friend istream &operator>>(istream &, Complexo &);
    operator int();
};




class CFracao
{
protected:
    int m_numerador;
    int m_denominador;
    // responde ao receptor com o mínimo denominador comun
    CFracao Reduzida(void);

public:
    // Construtor sem parametros inline
    CFracao(void)
    {
        m_numerador = 1;
        m_denominador = 1;
    }
    CFracao(int Num, int Denom) : m_numerador(Num),
                                  m_denominador(Denom){};
    CFracao(const CFracao &f) // Construtor de copia

    {
        m_numerador = f.m_numerador;
        m_denominador = f.m_denominador;
    }

    ~CFracao(void){}; // Destrutor
    //
    // ---- métodos de acesso
    int getNumerador(void) { return m_numerador; }
    int getDenominador(void) { return m_denominador; }
    //
    // ---- métodos aritiméticos
    // retorna uma nova Fracao que é a soma do receptor com _F
    CFracao Somar(CFracao _F);
    // retorna uma nova Fracao que é a subtração do receptor com _F
    CFracao Subtrair(CFracao _F);
    // retorna uma nova Fracao que o produto do receptor e _F
    CFracao Multiplicar(CFracao _F);
    // retorna uma nova Fracao que o quociente do receptor e _F
    CFracao Dividir(CFracao _F);
    //
    // ---- métodos de coparação
    // devolve verdadeiro se receptor menor que _Fracao
    int MenorQue(CFracao
                     _Fracao);
    // devolve verdadeiro se receptor maior que _Fracao
    int MaiorQue(CFracao
                     _Fracao);
    // devolve verdadeiro se receptor igual a _Fracao
    int Igual(CFracao
                  _Fracao);

    //
    // ---- métodos de conversão
    // devolve o valor da fração como float
    float ComoFloat(void);
    operator float() const;
    //
    // ---- métodos de impressão
    // mostrar o receptor no formato m_numerador/m_denominador
    void Print(void) const;
    // ---- declaração dos operadores aritméticos
    CFracao operator+(const CFracao &);
    CFracao operator-(const CFracao &);
    CFracao operator*(const CFracao &);
    CFracao operator/(const CFracao &);
    // ---- declaração dos operadores de comparação
    bool operator<(const CFracao &);
    bool operator>(const CFracao &);
    bool operator<=(const CFracao &);
    bool operator>=(const CFracao &);
    bool operator==(const CFracao &);
    bool operator!=(const CFracao &);
    // operadores leitura e escrita
    friend ostream &operator<<(ostream &, const CFracao &);
    friend istream &operator>>(istream &, CFracao &);
    operator int();
    explicit operator float();
    operator Complexo();
};
#endif // ID_CFRACAO