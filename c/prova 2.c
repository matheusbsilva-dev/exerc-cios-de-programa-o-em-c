#include <stdio.h>
int main(int argc, char const *argv[])
{float nota1,nota2,nota3,media = 0;
    printf("digite primeira nota: ");
    scanf("%f",&nota1);
     printf("digite segunda nota: ");
    scanf("%f",&nota2);
     printf("digite terceira nota: ");
    scanf("%f",&nota3);
    media = (nota1+nota2+nota3)/3;
    printf("a media do aluno é %.2f",media);
    if (media >= 7)
    {
        printf(", aluno foi aprovado");
    }
    if (media >= 5 && media < 7)
    {
        printf(", aluno foi recuperaçao");
    }
    if (media < 5)
    {
        printf(", aluno foi reprovado");
    }
    
    else
    {
        /* code */
    }
    
    

    return 0;
}
