
#include<stdio.h>
int main()
{
    int number;

    printf("Enter your number: ");
    scanf("%d",&number);

    if (number>=100 && number<=999)
    {
        printf("Double: %d\n",number*2);
    }
    else
    {
        printf("Invalid number");
    }

    return 0;
}
