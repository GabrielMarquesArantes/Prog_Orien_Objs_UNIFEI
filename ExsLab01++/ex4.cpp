void main ( void )
{
int n = 100;
int base = 16;
printInt(n, base);
}
void printInt( int n, int base )
{
char Array[16] = {'0', '1', '2', '3', '4', '5', '6', '7',
 '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
if(n >= base)
printInt(n/base, base);
cout << Array[ n % base ] ;
}
/* o programa utiliza uma função recursiva, que pode ser usado para fazer números de outras bases, nesse caso está com base 16, então está em base hexadecimal,
essa função iria retorna o número 64 com o 100 sendo "n", o que mostra que está funcionando*/