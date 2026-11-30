#include <stdio.h>

int main()
{
    int vendas[2][3] = {{10,20,30},{15,25,35}};

    for(int linha = 0; linha < 2; linha++)
    {
        for(int coluna = 0; coluna < 3; coluna++)
        {
            printf("%d ", vendas[linha][coluna]);
        }
        printf("\n");
    }
}