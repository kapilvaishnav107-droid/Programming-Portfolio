#include<stdio.h>
int main()
{
    int i, j, line;

    printf("Enter number of lines: ");
    scanf("%d", &line);

    for(i=line; i>=1; i--)
    {
        for(j=1; j<=i; j++)
            printf("*");

        printf("\n");
    }
    return 0;
}