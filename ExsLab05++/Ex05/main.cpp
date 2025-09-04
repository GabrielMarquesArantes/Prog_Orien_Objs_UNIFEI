#include "livro.h"
#include <string>
using namespace std;


int main()
{
    Data d1{10, 8, 1990};
    Livro livro1( d1, "O primeiro", 10);
    cout << livro1 << endl;
    //livro1.Situacao();
}