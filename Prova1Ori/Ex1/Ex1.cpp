#include <iostream>
#include <string>
#include "Ex1.h"
using namespace std;
void BigInt::leia()
{
    string a;
    cin >> a;
    len = a.length();
    for (int i = 0; i < len; i++)
    {
        num[i] = a[len - i - 1] - '0';
    }
}
void BigInt::print()
{
    for (int i = len - 1; i >= 0; i--)
        cout << num[i];
    cout << endl;
}
BigInt BigInt::soma(BigInt b)
{
    BigInt c;
    c.len = 0;
    for (int i = 0, vaiUm = 0; vaiUm || i < max(len, b.len); i++)
    {
        int x = vaiUm;
        if (i < len)
            x += num[i];
        if (i < b.len)
            x += b.num[i];
        c.num[c.len++] = x % 10;
        vaiUm = x / 10;
    }
    return c;
}
BigInt BigInt::subtrai(BigInt b)
{
    BigInt c;
    c.len = 0;
    for (int i = 0; i < max(len, b.len); i++)
    {
        int x = 0;
        if (i < len)
            x += num[i];
        if (i < b.len)
        {
            if (num[i] >= b.num[i])
                x -= b.num[i];
            else
            {
                x += 10 - b.num[i];
                num[i + 1]--;
            }
        }
        c.num
            [c.len++] = x;
    }
    return c;
}
// operadores
istream &operator>>(istream &input, BigInt &numero)
{
    string a;
    input >> a;
    numero.len = a.length();
    for (int i = 0; i < numero.len; i++)
    {
        numero.num[i] = a[numero.len - i - 1] - '0';
    }
    return input;
}
ostream &operator<<(ostream &output, const BigInt &numero)
{
    for (int i = numero.len - 1; i >= 0; i--)
        output << numero.num[i];
    return output;
}
BigInt BigInt::operator+(BigInt b)
{
    return this
        ->soma(b);
}
BigInt BigInt::operator-(BigInt b)
{
    return this
        ->subtrai(b);
}
bool BigInt::operator<(BigInt numero)
{
    if (len != numero.len)
    {
        if (len > numero.len)
            return false;
        else
            return true;
    }
    else
    {
        for (int i = len - 1; i >= 0; i--)
        {
            if (num[i] < numero.num[i])
                return true;
        }
    }
    return false;
}
bool BigInt::operator>(BigInt numero)
{
    if (len != numero.len)
    {
        if (len < numero.len)
            return false;
        else
            return true;
    }
    else
    {
        for (int i = len - 1; i >= 0; i--)
            if (num[i] > numero.num[i])
                return true;
    }
    return false;
}
bool BigInt::operator==(BigInt numero)
{
    if (len == numero.len)
    {
        for (int i = 0; i < len; i++)
            if (num[i] != numero.num[i])
                return false;
        return true;
    }
    else
        return false;
}
bool BigInt::operator<=(BigInt numero)
{
    if (*this < numero || *this == numero)
        return true;
    else
        return false;
}
bool BigInt::operator>=(BigInt numero)
{
    if (*this > numero || *this == numero)
        return true;
    else
        return false;
}
bool BigInt::operator!=(BigInt numero)
{
    return !(*this == numero);
}

// feito a partir daqui

bool BigInt::palindromo()
{
    int i=0, j=len-1;
    while (i!=j)
    {
        if (this->num[i] != this->num[j])
        {
            return false;
        }
        i++;
        j--;
    }
    return true;
}
/*
BigInt::operator int()
{
    return ((int) BigInt);
}
*/

BigInt BigInt::operator--(int value)
{
    BigInt temp = *this;
    --(*this);
    return temp;
}

BigInt &BigInt::operator--()
{
    BigInt temp;
    temp.len=1;
    temp.num[0]=1;
    *this = *this - temp;
    return *this;
}
