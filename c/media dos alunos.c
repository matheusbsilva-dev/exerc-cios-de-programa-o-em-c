#include <stdio.h>
int main(void){
    int nota1;
    int nota2;
    int nota3;
    
    printf("digite a primeira nota: ");
    scanf("%d",&nota1);
    printf("digite a segunda nota: ");
    scanf("%d",&nota2);
    printf("digite a terceira nota: ");
    scanf("%d",&nota3);
    float media = (nota1 + nota2 + nota3) / 3;

    printf("a media do aluno é %.2f\n",media);
if (media >= 7 )
{
    printf("aluno aprovado");
}
else if (media >= 5 && media < 7)
{
   printf("recuperaçao");
}
else {
    printf("reprovado");
}
}

