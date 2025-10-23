#include <stdio.h>

int main() {
    int arr1[] = {1, 2, 3, 4};
    int arr2[] = {3, 4, 5, 6};
    int i, j;
	int k = 0;
    int arr3[8];
    int size1 = 4;
    int size2 = 4;

    for (i = 0; i < size1; i++) 
	{
        for (j = 0; j < size2; j++) 
		{
            if (arr1[i] == arr2[j]) 
			{
                arr3[k++] = arr1[i];
                break;  
            }
        }
    }

    printf("Intersection: ");
    for (i = 0; i < k; i++) {
        printf("%d ", arr3[i]);
    }

    return 0;
}
