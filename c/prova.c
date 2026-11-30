#include <stdio.h>
int main(int argc, char const *argv[])
{int num = 0;
 int soma = 0;
 int soma_pares = 0;
printf("digite um numero: ");
scanf("%d",&num);
for ( num; num > 0 ; num--)
{
    soma = soma + num;
    if (num % 2 == 0)
    {
        soma_pares =soma_pares + num;
    }
    
}
printf("a soma e %d\n",soma);
printf("a soma do pares e %d",soma_pares);
    return 0;
}
