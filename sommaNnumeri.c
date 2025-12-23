#include <stdio.h>
int main()
{
	int i, n;
	int somma=0;
	printf("Inserisci il numero: ");
	scanf("%d", &n);
	printf("I primi %d numeri naturali sono \n", n);
	for (i=1;i<=n;i++)
	{
		printf("%d ", i);
		somma+=i;
	}
	printf("\n");
	printf("La somma di %d numeri naturali e: %d \n", n, somma);
	return 0;
}
