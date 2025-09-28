#include <stdio.h>
#define TAM 3

int main ()
{
	int vetor[TAM], i, dobro;
	
	for (i=0; i<TAM; i++)
	{
		scanf ("%i", &vetor[i]);
		
	}
	
	for (i=0; i<TAM; i++)
	{
		dobro = vetor[i]*2;
		printf ("\nO dobro eh de:%i", dobro);
	}
	
	return 0; 
}
