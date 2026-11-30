
int main(int argc, char const *argv[])
{
    int notas[3][2] = {{10,8},{6,7,7,8,6,8}};
    for(int linha = 0; linha < 3; linha++)
    {
        for(int coluna = 0; coluna < 2; coluna++)
        {
            printf("%d ", notas[linha][coluna]);
        }
        printf("\n");
    }
    return 0;
}
