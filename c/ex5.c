int main(int argc, char const *argv[])
{
    float fre;
    float media;
    printf("qual a media");
    scanf("%f",&media);
    printf("qual a frequecia");
    scanf("%f",&fre);
    if (fre >= 75 && media >= 6)
    {
        printf("aprovado");
    }
    else{
        printf("reprovado");
    }
    
    return 0;
}
