#include <stdio.h>
#define TAM 50

int main ()
{
	int vetor[TAM], i, pares = 0;
	
	for (i=2; i<=100; i+=2)
	{
		vetor[pares] = i;
		pares++;
	}
	
	for (i=0; i<TAM; i++)
	{
		printf ("\nVetor[%i]: %i", i, vetor[i]);
	}
	
	
	
	return 0;
}
