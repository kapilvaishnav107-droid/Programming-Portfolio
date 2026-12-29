#include<stdio.h>
int main()
{
    int a,b,c,sum;

    printf("Enter three numbers: ");
    scanf("%d %d %d",&a,&b,&c);

    sum=a+b+c;

    printf("Average = %.2f",(float)sum/3);

    return 0;
}