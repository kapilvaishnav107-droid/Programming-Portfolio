#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *p;

    p=(int*)malloc(sizeof(int));

    if(p==NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    *p=60;

    printf("%d",*p);

    free(p);

    return 0;
}