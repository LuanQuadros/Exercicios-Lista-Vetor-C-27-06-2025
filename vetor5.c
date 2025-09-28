#include <stdio.h>
#define TAM 3

int main ()
{
	int vetor[TAM], i, negativo = 0;
	
	for (i=0; i<TAM; i++)
	{
		scanf ("%i", &vetor[i]);
		if (vetor[i]<0)
		{
			negativo += 1;
		}
	}
	
	printf ("\nO total de numeros negativos eh de %i", negativo);
	
	
	return 0;
}
