#include <iostream>
using namespace std;

int main()
{
    int num=2, aux2=0, n=0;
    do{
    int aux1=1, divi=0;
    for(aux1 ; aux1<=num ; aux1++){
        if(num%aux1==0)
            divi++;
    }
    if(divi==2){
        aux2+=num;
        n+=1;
    }
    num+=1;
    /*else
        cout<<"Não é primo"<<endl;*/
    }while(n<20);
    cout<<"A soma dos 20 primeiros primos é: "<<aux2<<endl;
}