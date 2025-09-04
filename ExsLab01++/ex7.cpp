#include <iostream>
using namespace std;

int a, b;

int gcd(int a, int b){
    return b ? gcd(b, a%b) : abs(a);
}

int main( void ){

    cout << "Máximo divisor comum." << endl;
    cout << "Digite a e b" << endl;
    cin >> a >> b;
    cout << gcd(a, b) << endl;

    return 0;
}