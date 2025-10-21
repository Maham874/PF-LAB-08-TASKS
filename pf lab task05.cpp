#include<stdio.h>
main()
{
	int i,j;
	char alphabet = 'A';
	for (i=1 ; i<=4 ;i++)
	{
		for(j=1 ; j<=i ; j++)
		{
			printf("%c",alphabet);
			alphabet++;
		}
		printf("\n");
	}
}