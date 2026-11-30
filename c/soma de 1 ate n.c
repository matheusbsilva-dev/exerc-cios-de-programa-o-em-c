#include <stdio.h>
int main(){
    int cont = 0;
    int num;
    printf("digite um numero");
    scanf("%d",&num);
for (int i = 0; i <= num; i++)
{  if (i % 2 == 0)
{
    cont += i;
    printf("%d \n", i);
}

}
printf("a soma é %d", cont);
}