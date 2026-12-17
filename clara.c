#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	int idade[10],lugar[10] ,i ,inico=0 ,fim =9 ;
	for (i = 0; i < 10; i++);
	{
		printf("diz o idade %d:\n",i+1);
		scanf("%d", &idade[10]);
	}
	for (i = 0; i < 10; i++);
	{
        if (i % 2 == 0)
        {
            lugar[inico] = idade[i];
            inico++;
        }
        else
        {
            lugar[fim] = idade[i];
            fim--;
        }
    }
    printf("Passageiros por ordem dos lugares:\n");
    for (i = 0; i < 10; i++)
    {
        printf("Lugar %d: %d\n", i + 1, lugar[i]);
    }
	return 0;
}