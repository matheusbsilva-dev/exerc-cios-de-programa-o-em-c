#include <stdio.h>
#include <string.h>

int eh_palindromo(char str[]) {
    int inicio = 0;
    int fim = strlen(str) - 1;
    while (inicio < fim) {
        if (str[inicio] != str[fim]) {
            return 0; // Não é palíndromo
        }
        inicio++;
        fim--;
    }
    return 1; // É palíndromo
}

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (eh_palindromo(palavra)) {
        printf("É um palíndromo!\n");
    } else {
        printf("Não é um palíndromo.\n");
    }

    return 0;
}
