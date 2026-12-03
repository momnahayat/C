#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    int vetor1[10], vetor2[10], vetor3[20];
    int i;
    for (i = 0; i < 10; i++)
    {
        printf("diz um numero para primeiro vetor:\n",(i+1));
        scanf_s("%f", &vetor1[i]);
        printf("diz um numero para segundo vetor:\n ",(i+1));
        scanf_s("%f", &vetor2[i]); 
    }
    for (i = 0; i < 20; i++)
    {
        vetor3[i] = vetor1[i/2];
        vetor3[(i+1)] = vetor2[i/2];
        i++;
    }
    for (i = 0; i < 20; i++)
    {
        printf("%i", &vetor3[i]);
    }
    return 0;
}