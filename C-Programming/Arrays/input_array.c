#include<stdio.h>

int main()
{
    int marks[5];
    int i=0;

    for(i=0;i<5;i++)
    {
        printf("Enter student marks: ");
        scanf("%d",&marks[i]);
    }

    for(i=0;i<5;i++)
    {
        printf("%d\n",marks[i]);
    }

    return 0;
}