#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    int sum=0;

    printf("Enter a number: ");
    scanf("%d",&n);

    n=abs(n);

    while(n>=1)
    {
        sum=sum+n%10;
        n=n/10;
    }

    printf("Sum of digits = %d",sum);

    return 0;
}
