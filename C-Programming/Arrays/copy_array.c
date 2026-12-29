#include<stdio.h>
int main()
{
    int a[5]={10,20,30,40,50};
    int b[5];
    int i;

    for(i=0;i<5;i++)
    {
        b[i]=a[i];
    }

    printf("Copied Array:\n");

    for(i=0;i<5;i++)
    {
        printf("%d\n",b[i]);
    }

    return 0;
}