#include<stdio.h>

void number(int start, int end)
{
    if(start > end)
    {
        return;
    }

    printf("%d ",start);

    number(start+1,end);
}

int main()
{
    int start=1;
    int end;

    printf("Enter last number of counting: ");
    scanf("%d",&end);

    number(start,end);

    return 0;
}