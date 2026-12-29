#include<stdio.h>

int main()
{
    int marks[5];
    int i=0;
    int sum=0;

    for(i=0;i<5;i++)
    {
        printf("Enter marks: ");
        scanf("%d",&marks[i]);

        sum=sum+marks[i];
    }

    printf("Average = %.2f\n",(float)sum/5);

    return 0;
}