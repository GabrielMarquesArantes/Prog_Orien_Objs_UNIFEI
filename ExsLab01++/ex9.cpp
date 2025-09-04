#include <iostream>
using namespace std;

#include <iostream>

int main()
{
    int p, a, l, i, n, d, r;
    cout << "Digite um numero por vez para verificar se os 7 números são palindromos: \n";
    cin >> p >> a >> l >> i >> n >> d >> r;
    char pali[7]= {p, a, l, i, n, d, r};
    if ((p==r)&&(a==d)&&(l==n))
        cout<<"É palindromo";
    else
        cout<<"Não é palindromo";

    return 0;
}