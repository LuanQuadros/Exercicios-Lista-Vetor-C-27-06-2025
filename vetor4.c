#include <stdio.h>
#define TAM 3

int main ()
{
	int vetor[TAM], i, positivo = 0;
	
	for (i=0; i<TAM; i++)
	{
		scanf ("%i", &vetor[i]);
		if (vetor[i]>0)
		{
			positivo += 1;
		}
	}
	
	printf ("\nO total de numeros positivos eh de %i", positivo);
	
	
	return 0;
}
