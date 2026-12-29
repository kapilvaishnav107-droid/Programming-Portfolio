#include<stdio.h>

int main()
{
    int i,j,stars,spaces;

    for(i=1; i<=7; i++)
    {
        if(i<=4)
        {
            stars=i;
            spaces=9-2*i;
        }
        else
        {
            stars=8-i;
            spaces=2*i-7;
        }

        for(j=1; j<=stars; j++)
        {
            printf("*");
        }

        for(j=1; j<=spaces; j++)
        {
            printf(" ");
        }

        for(j=1; j<=stars; j++)
        {
            printf("*");
        }

        printf("\n");
    }
    return 0;
}