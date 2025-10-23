#include <stdio.h>
 main(){
    int arr1[] = {1,2,3,4};
    int arr2[] = {3,4,5,6};
    int i,j;
	int k = 0;
    int arr3[8];

    for(i=0; i<4; i++){
        arr3[k++] = arr1[i];
    }
    for(i=0; i<4; i++){
        for(j=0; j<k; j++)
		{
            if(arr2[i] == arr3[j]) 
			break;
        }
        if(j == k)
		{
            arr3[k++] = arr2[i];
        }
    }
    for(i=0; i<6; i++)
	{
        printf("%d", arr3[i]);
    }
    return 0;
}