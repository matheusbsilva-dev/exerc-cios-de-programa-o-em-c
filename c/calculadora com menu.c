#include <stdio.h>
int main(){
    float resultado;
    int res;
    int n1;
    int n2;
    printf("===================\n");
    printf("    menu \n");
    printf("===================\n");
    printf("1. somar\n");
    printf("2. subtraçao\n");
    printf("3. multiplicaçao\n");
    printf("4. divisao\n");
    printf("qual a sua escolha: ");
    scanf("%d",&res);
    switch (res) {
    case 1:
        printf("Voce escolheu somar\n");
        printf("digite o primeiro numeiro\n");
        scanf("%d",&n1);
        printf("digite o segundo numeiro\n");
        scanf("%d",&n2);
        resultado = n1 + n2;
        printf("a soma é %.2f ", resultado);


        break;

    case 2:
        printf("Voce escolheu subtraçao\n");
        printf("digite o primeiro numeiro\n");
        scanf("%d",&n1);
        printf("digite o segundo numeiro\n");
        scanf("%d",&n2);
        resultado = n1 - n2;
        printf("a subtraçao é %.2f\n", resultado);


        break;

    case 3:
        printf("Voce escolheu mutiplicaçao\n");
        printf("digite o primeiro numeiro\n");
        scanf("%d",&n1);
        printf("digite o segundo numeiro\n");
        scanf("%d",&n2);
        resultado = n1 * n2;
        printf("a mutiplicaçao é %.2f\n ", resultado);
        break;
    case 4:
        printf("Voce escolheudivisao\n");
        printf("digite o primeiro numeiro\n");
        scanf("%d",&n1);
        printf("digite o segundo numeiro\n");
        scanf("%d",&n2);
        resultado = n1 / n2;
        printf("a divisao é %.2f\n ", resultado);

        break;

    default: printf("Voce escolheu mutiplicaçao\n");
        printf("digite o primeiro numeiro\n");
        scanf("%d",&n1);
        printf("digite o segundo numeiro\n");
        scanf("%d",&n2);
        resultado = n1 * n2;
        printf("a mutiplicaçao é %.2f\n ", resultado);
        printf("Opcao invalida");
}

}