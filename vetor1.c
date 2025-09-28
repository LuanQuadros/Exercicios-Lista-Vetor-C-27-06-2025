#include <stdio.h>

int main ()
{
	int vetor[10], i;
	
	for (i=0; i<10; i++)
	{
		scanf ("%i", &vetor[i]);
	}
	
	for (i=0; i<10; i++)
	{
		printf ("\n%i", vetor[i]);
	}
	
	
	
	return 0;
}

