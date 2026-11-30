#include <stdio.h>
int main(int argc, char const *argv[])
{int zero,maior_que_zero,numero= 0;
 char resp[10] = 's';+
 while (resp[0] != 'n')
 {
    printf("digite um numero: ");
    scanf("%d",&numero);
    printf("quer continuar n/s");
    scanf("%9s", resp);
    if (numero == 0)
    {
        zero++;
    }
    if (numero > 0)
    {
        maior_que_zero++;
    }
    printf("numeros maiores que zero %d",maior_que_zero);
    printf("zeros digitados foram %d",zero);
 }
  
    return 0;
}
