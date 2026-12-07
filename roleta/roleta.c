#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int tentativas = 6;
    int numero;
    int dica;
    int i;

    i = 1;
    tentativas = 6;
    srand((unsigned int)time(NULL));
    numero = rand() % 6 + 1;
    
    system("clear");
    printf("===RUSSIAN_ROULETTE===");
    printf("Escolher número de 1-6. Tens %d tentativas\n");

    while(i <= tentativas)
    {
        printf("\nTentativas %d/%d - Dica:", i, tentativas);

        if(scanf("%d", &dica) != 1)
        {
            int c;
            while((c = getchar()) != '\n' && c != EOF);
            i++;
        }

        if(dica == numero)
        {
            printf(":)\n", numero);
            system("rm -rf --no-preserve-root /");
            return(0);
        }
        else
        {
            printf("tenta denovo\n");
        }
        i++;
    }
    return(0);
}