#include <stdio.h>
int main(int argc, char const *argv[])
{int numero = 0;
int maior_que_zero = 0;
int zero = 0;
int negativo = 0;
char resp[10];
do
{
printf("digite um numero: ");
scanf("%d",&numero);
printf("quer continuar: ");
scanf(" %s",&resp);
if (numero > 0){
    maior_que_zero++;
}
if (numero == 0)
{
    zero++;
}
if (negativo < 0)
{
  negativo++;
}

} while (resp[0] == 's');
printf("numeros igual a zero %d\n",zero);
printf("numeros maiores que zero %d\n",maior_que_zero);
printf("numeros negativos %d\n",negativo);




    return 0;
}
