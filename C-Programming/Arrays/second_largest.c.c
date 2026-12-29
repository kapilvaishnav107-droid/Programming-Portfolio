#include<stdio.h>

int main()
{
    int array[5];
    int i, max, secondmax;

    for(i=0; i<5; i++)
    {
        printf("Enter integer: ");
        scanf("%d", &array[i]);
    }

    max=array[0];
    secondmax=array[0];

    for(i=1; i<5; i++)
    {
        if(array[i]>max)
        {
            secondmax=max;
            max=array[i];
        }
        else if(array[i]>secondmax && array[i]!=max)
        {
            secondmax=array[i];
        }
    }

    printf("Max is = %d\n",max);
    printf("Second max is = %d",secondmax);

    return 0;
}