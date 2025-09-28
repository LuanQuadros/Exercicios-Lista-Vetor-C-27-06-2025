#include <stdio.h>
#define TAM 10

int main ()
{
	int vetor[TAM], i;
	
	for(i=0; i<TAM; i++)
	{
		scanf ("%i", &vetor[i]);
	}
	
	for (i=9; i>=0; i--)
	{
		printf ("\n%i", vetor[i]);
	}
	
	
	return 0;
}
