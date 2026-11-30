#include <stdio.h>
int main(int argc, char const *argv[])
{
    int idade;
    printf("qual sua idade");
    scanf("%d",&idade);
    if ( idade >= 18)
    {
        printf("maior de idade") ;/* code */
    }

    else{
         printf("voce é de menor") ;
    }
    
    return 0;
}
