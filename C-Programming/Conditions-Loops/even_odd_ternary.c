#include<stdio.h>
int main()
{
    int number;
    printf("Enter a number to check even or odd: ");
    scanf("%d",&number);
    (number%2==0)?printf("even"):printf("odd");
    return 0;
}