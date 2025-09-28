#include <stdio.h>
#define TAM 10

int main ()
{
	int vetor[TAM] = {1,2,3,4,5,6,7,8,9,10}, vetor2[TAM], i;
	
	for (i=0; i<TAM; i++)
	{
		printf ("Digite o %i valor: ", i+1);
		scanf ("%i", &vetor[i]);
	}
	
	for (i=0; i<TAM; i++)
	{
		vetor2[i] = vetor[9-i];
	}
	
	for (i=0; i<TAM; i++)
	{
		printf ("vetor1[%i] / vetor[%i]\n", vetor[i], vetor2[i]);
	}
	
	for (i=0; i<TAM; i++)
	{
		if (vetor[i] == vetor2[i])
		{
			printf ("%i\t", i);
		}
	}
	
	
	return 0;
}
