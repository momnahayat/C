#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
int main()
{
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int num[4], tentativas = 0, respostas = 0,certos=0;
	int i;
	for (i = 0; i < 4; i++)
	{
		num[i] = rand() % 2;
	}  
	printf("Diz o num(0ou1) que achas são os corretos:\n");
	do {
		for (i = 0; i < 4; i++)
		{
			scanf_s("%d", &respostas);
			if (respostas == num[i])
			{
				certos++;
			}
		}
		tentativas++;
		printf("Acertaste %d dígitos !\n", certos);
	} while (certos != 4);
	printf("Mastermind, acertei com %d tentativas!\n", tentativas);
	return 0;
}
