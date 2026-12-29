#include<stdio.h>
int main()
{
    int integer;
    printf("Enter your number :");
    scanf("%d",&integer);
    printf("Double = %d\n",integer*2);
    printf("Square = %d\n",integer*integer);
    printf("Remainder = %d\n",integer%2);
    printf("Size = %zu\n",sizeof(integer));

    return 0;
}