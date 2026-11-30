#include <stdio.h>
int main(void){
    int num;
    printf("digite um numero");
    scanf("%d",&num);
    if (num % 2 == 0)
    {
        printf("o numero %d é par",num);
    }
    else{
        printf("o numero %d é impar",num);
    }

}