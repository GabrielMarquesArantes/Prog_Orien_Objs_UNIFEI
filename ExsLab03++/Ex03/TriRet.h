#ifndef TRIANGULO_H
#define TRIANGULO_H
class TrianguloRet
{
private:
    int m_a, m_b, m_c;

public:
    TrianguloRet()
    {
        m_a=5;
        m_b=4;
        m_c=3;
    }
    TrianguloRet(int, int, int);
    ~TrianguloRet(){}
    void todos50();
};
#endif