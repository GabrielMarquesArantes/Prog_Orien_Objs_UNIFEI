#include <iostream>
using namespace std;

void imprime(int l, int a, char b, char p){
    for (int i = 0; i < a; i++){
        for (int j = 0; j < l; j++){
            if (i == 0 || j == 0 || i == a - 1 || j == l - 1)
                cout << b;
             else cout << p;
        }
    cout << endl;
    }
}

int main( void ){
    int l, h;
    char borda, preenchimento;

    cout << "digite largura e altura" << endl;
    cin >> l >> h;
    cout << "Digite char da borda" << endl;
    cin >> borda;
    cout << "Digite preenchimento" << endl;
    cin >> preenchimento;

    imprime(l, h, borda, preenchimento);
    return 0;
}

