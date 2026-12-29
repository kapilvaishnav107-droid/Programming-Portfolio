
#include<stdio.h>
int main()
{
    int number;
    printf("Enter your number: ");
    scanf("%d",&number);

    if(number>=100 && number<=999)
    {
        printf("Valid 3 digit number\n");

        int last = number%10;
        int remaining = number/10;
        int result = last*100 + remaining;

        printf("%d\n",result);
    }
    else
    {
        printf("Invalid number\n");
    }

    return 0;
}
