#include <stdio.h>
int main(){
    int marks[5][3] = {
        {80, 75, 90}, 
        {60, 70, 65},
        {78, 82, 88}, 
        {92, 85, 89},
        {55, 60, 58}};
    int total, avg, i,j;

    printf("\nTOTAL MARKS OF EACH STUDENT:\n");
    for(i=0;i<5;i++)
	{
        total = 0;
        for(j=0; j<3; j++)
		{
            total = total + marks[i][j];
        }
        printf("Student %d: %d\n", i+1, total);

    }

    printf("\nAVERAGE MARKS OF EACH STUDENT:\n");
    for(j=0; j<3; j++)
	{
        avg = 0;
        for(i=0; i<5; i++)
		{
            total = total + marks[i][j];
        }
        avg = total/5;
        printf("Averge marks of each subject %d is: %d\n", j+1, avg);   
    }
}