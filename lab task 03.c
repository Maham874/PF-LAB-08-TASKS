#include <stdio.h>
main ()
{
	int arr1[] = {1,2,3,4};
    int arr2[] = {3,4,5,6};
    int i,j,count = 0;

    for(i=0; i<4; i++)
	{
        for(j=0; j<4; j++)
		{
            if(arr1[i] == arr2[j])
			{
                break;
            }
        }
        if(j != 4)
		{
            count++;
        }
    }
    printf("Number of common elements: %d", count);
}





