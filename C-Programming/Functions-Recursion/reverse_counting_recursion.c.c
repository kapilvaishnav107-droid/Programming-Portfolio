#include<stdio.h>
#include<conio.h>
void number(int n)
{
    if(n==0)
    {
        return;
    }
    printf("%d",n);
    number(n-1);
}
int main()
{
int num;
printf("Enter number:");
scanf("%d",&num);

number(num);
getch();
return 0;
}