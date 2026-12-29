#include<stdio.h>
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);

    printf("Last number=%d\n",number%10);

    return 0;
}