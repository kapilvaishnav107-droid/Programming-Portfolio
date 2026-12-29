
#include<stdio.h>
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);

    int modulus = number%2;

    if(modulus==1 || modulus==-1)
    {
        printf("%d = Odd",number);
    }
    else
    {
        printf("%d = Even",number);
    }

    return 0;
}

