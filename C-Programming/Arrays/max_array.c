
#include<stdio.h>

int main()
{
    int marks[5]={10,50,30,90,40};
    int i;
    int max=marks[0];

    for(i=1;i<5;i++)
    {
        if(marks[i]>max)
        {
            max=marks[i];
        }
    }

    printf("Maximum = %d",max);

    return 0;
}
