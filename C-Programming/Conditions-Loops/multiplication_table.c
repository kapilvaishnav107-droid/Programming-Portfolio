#include<stdio.h>
int main()
{
    int i=1;
    int multiplication;
    int a;

    printf("Enter a number for a table: ");
    scanf("%d",&multiplication);

    while (i<=10)
    {
        a=multiplication*i;
        printf("%d\n",a);
        i++;
    }

    return 0;
}