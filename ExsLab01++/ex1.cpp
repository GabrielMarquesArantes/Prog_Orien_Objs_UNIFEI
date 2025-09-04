/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int main()
{
   int n, aux, sum=0;
   cout << "Somatório de: ";
   cin >> n;
   
   for (aux=1; aux<=n; aux++){
       sum+=aux;
   }
   cout<<"Somatório: "<<sum<<endl;
   return 0;
}