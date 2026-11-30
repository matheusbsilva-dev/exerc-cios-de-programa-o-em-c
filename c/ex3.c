#include <stdio.h>

int main()
{
    float nota1;
    float nota2;

    printf("Qual a primeira nota do aluno: ");
    scanf("%f", &nota1);

    printf("Qual a segunda nota do aluno: ");
    scanf("%f", &nota2);

    printf("A media e %.2f\n", (nota1 + nota2) / 2);

    return 0;
}
