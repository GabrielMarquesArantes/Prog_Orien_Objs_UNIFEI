#include <iostream>
using namespace std;

int n;

int soma(int x){
    return (x == 1) ? 1 : x + soma(x - 1);
}

int main( void ){

    cout << "Soma ate n" << endl;
    cout << "digite n" << endl;
    cin >> n;
    cout << soma(n) << endl;

    return 0;
}