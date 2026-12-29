#include<stdio.h>
#include<conio.h>

int main()
{
    int a=10;
    int b=20;
    int temp;

    printf("Before swapping : \na=10\nb=20\n");
    printf("After swaping :\n");
    temp=a;
    a=b;
    b=temp;
    printf("a=%d\n",a);
    printf("b=%d\n",b);
    getch();
    return 0;

}