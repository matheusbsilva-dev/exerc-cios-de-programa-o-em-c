#include <stdio.h>

int main()
{ int num = 0;
  int cont = 1;
  int fatorial= 1;
  int fabonacci = 0;
printf("digite um numero: ");
scanf("%d", &num);
cont = num;
while (num >1)
{printf("%d x ",num);
    fatorial = fatorial *num;
    
    num -= 1;
}
printf("= %d",fatorial);
printf("\n");
while (cont >0)
{fabonacci = fabonacci + cont;
    printf("%d + ",cont);
    cont --;
}
printf("= %d",fabonacci);


    return 0;
}
