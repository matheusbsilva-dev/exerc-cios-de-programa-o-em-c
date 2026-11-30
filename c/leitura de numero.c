#include <stdio.h>
int main()
{int num = 1;
int maior = -9999999;
int  menor = 1000000000;
while (!num == 0)
{
printf("digite um numero: ");
scanf("%d",&num);

printf("%d\n",num);
if (num >= maior && !num == 0)
{
    maior = num;
}
else if (num <= menor && !num == 0)
{
    menor = num;
}
{



}

    
    
}
printf("o menor numero é %d ",menor);
printf("\n");
printf("o maio numero é %d",maior);

return 0;}
