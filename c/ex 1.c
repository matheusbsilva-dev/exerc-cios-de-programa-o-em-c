#include <stdio.h>

int main()
{
    char nome[50];
    int idade;
    float altura;
    int n1;
    int n2;
    printf("qual seu nome");
    scanf("%s",&nome);
    printf("qual sua idade");
    scanf("%d",&idade);
    printf("qual sua altura");
    scanf("%f",&altura);
    printf("nome: %s\n",nome);
    printf("idade %d\n",idade);
    printf("altura %f\n",altura);
    printf("digite um numero: ");
    scanf("%d",&n1);
    printf("digite outro numero: ");
    scanf("%d",&n2);
    printf("a soma é %d\n", n1 + n2);



    return 0;
}