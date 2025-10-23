#include <stdio.h>
 main(){
    int temp[7][3];
    int i,j;
    float avg;
    int sum;

    for(i=0;i<7;i++)
	{
        for(j=0;j<3;j++)
		{
            if(j==0)
			{
                printf("Enter morning temperature of day %d: ", i+1);
                scanf("%d", &temp[i][j]);
            }
            else if(j==1)
			{
                printf("Enter afternoon temperature of day %d: ", i+1);
                scanf("%d", &temp[i][j]);
            }
            else
			{
                printf("enter night temperature of day %d: ", i+1);
                scanf("%d", &temp[i][j]);
            }
        }
    }
    printf("\nTEMPERATURE RECORD\n");
    printf("DAY \t MORNING \t AFTERNOON \t NIGHT\n");
    for(i=0; i<7; i++)
	{
        printf(" %d   \t  ",i+1); 
        for(j=0; j<3; j++)
		{
            printf(" %d   \t  ", temp[i][j]);
        }
        printf("\n");
    }
    printf("\nDAILY AVERAGES:\n");
    for(i=0; i<7; i++)
	{
        sum = temp[i][0] + temp[i][1] + temp[i][2];
        avg = sum / 3.0;
        printf("Day %d Average: %.2f\n", i+1, avg);
    }
}