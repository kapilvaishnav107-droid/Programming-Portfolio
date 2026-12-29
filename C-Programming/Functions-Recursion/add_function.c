#include<stdio.h>

int add(int a,int b)
{
    int sum;
    sum = a + b;
    return sum;
}

int main()
{
    int num1,num2,result;

    printf("Enter first number\n");
    scanf("%d",&num1);

    printf("Enter second number\n");
    scanf("%d",&num2);

    result=add(num1,num2);
    printf("Sum = %d\n",result);

    return 0;
}