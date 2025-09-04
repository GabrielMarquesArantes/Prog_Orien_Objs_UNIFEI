#include "BigInt.h"
#include <iostream>

int main()
{
    BigInt num1, num2;
    num1.leia();
    num2.leia();
    num1.print();
    num2.print();
    BigInt num3=num1.soma(num2);
    BigInt num4=num1.subtrai(num2);
    num3.print();
    num4.print();
}