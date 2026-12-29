#include<stdio.h>
int main()
{
    int i=10;
    int multi;
    int total;
    printf("Enter a number for a table :");
    scanf("%d",&multi);
    while (i>=1)
    {
     total=multi*i;
     printf("%d\n",total);
     i--;
    }
    return 0;
}