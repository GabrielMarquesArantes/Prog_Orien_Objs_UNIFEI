#include <iostream>
using namespace std;

int main()
{
    int app;
   cout << "Qual aplicativo deseja usar, digite 1 para VScode, 2 para Documentos e 3 para Configurações: \n";
   cin >> app;
   
   switch(app){
        case 1:
            cout<<"VScode\n";
            break;
        case 2:
            cout<<"Documentos\n";
            break;
        case 3:
            cout<<"Configurações\n";
            break;
        default:
            cout<<"Não temos\n";
            break;
   }
   return 0;
}