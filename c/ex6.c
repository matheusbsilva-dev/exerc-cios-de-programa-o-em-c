int main(int argc, char const *argv[])
{int numero;
printf("digite o numero que voce quer saber: ");
scanf("%d",&numero);
for (int i = 0; i <= 10; i++)
{
    printf("%d x %d = %d\n",numero,i,numero*i);
}

    return 0;
}

