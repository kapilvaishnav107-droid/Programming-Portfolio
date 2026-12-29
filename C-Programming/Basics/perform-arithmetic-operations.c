#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter your first number: ");
    scanf("%d",&a);
    printf("Enter your second number: ");
    scanf("%d",&b);

    printf("Addition: %d\n",a+b);
    printf("Subtraction: %d\n",a-b);
    printf("Multiplication: %d\n",a*b);
    if (b!=0)
    {
     printf("Division: %d\n",a/b);
    }
    else
    {
        printf("Not divisible by zero ");
    }
    if (b!=0)
    {
     printf("Modulus: %d\n",a%b);
    }
    else
    {
        printf("Not divisible by zero\n");
    }
    
    return 0;
}