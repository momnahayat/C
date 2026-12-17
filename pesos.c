#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	float altura[10], peso[10], imc[10],soma=0,media;
	int i, opcaoo, pessoa;
	do
	{
		printf("Diz o altura e peso\n1");
		printf("Calcular imc de um dos utilizadores\n2");
		printf("Calcular a média dos IMC\n3");
		printf("Sair\n0");
		printf("Escolha \n");
		scanf_s("%f", &opcaoo);
		switch (opcaoo)
		{
		case 1:
				for (i = 0; i < 10; i++)
				{
					printf("altura\n");
					scanf_s("%f", &altura[i]);
					printf("peso\n");
					scanf_s("%f", &peso[i]);
					imc[10] = peso[10] / (altura[10] * altura[10]);
                }
				break;
		case 2:
			printf("Numero do utilizador (1-10): ");
			scanf_s("%d", &pessoa);
			if (pessoa >= 1 && pessoa <= 10)
			{
				printf("IMC = %.2f\n",imc[pessoa-1]);
			}
			else
			{
				printf("Numero invalido!");
			}
			break;
		case 3:
			soma = 0;
			for (i = 0; i < 10; i++)
			{
				soma = soma + imc[i];
			}
			media = soma / 10;
			printf("media = %.2f\n",media);
			break;
		case 0:
			printf("sair");
		}
	} while (opcaoo != 0);
	return 0;
}