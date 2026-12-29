#include<stdio.h>
int main ()
{
    int a,b;
    printf("Enter two number to check who is greater: ");
    scanf("%d %d",&a,&b);
    if (a>b)
    
     printf("a=%d is a greater",a);

     
    else if (a==b)
    
     printf("Both are equal");
    
    else
    printf("b=%d is a grater",b);

    return 0;

}