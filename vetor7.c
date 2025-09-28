#include <stdio.h>
#define TAM 10

int main ()
{
	int vetor[TAM] = {1,2,3,4,5,6,7,8,9,10}, vetor2[TAM], i;
	
	for (i=0; i<TAM; i++)
	{
		vetor2[i]= vetor[i];
	}
	
	for (i=0; i<TAM; i++)
	{
		printf ("\nvetor[%i] e vetor2[%i]", vetor[i], vetor2[i]);
	}
	
	
	
	
	return 0;
}
