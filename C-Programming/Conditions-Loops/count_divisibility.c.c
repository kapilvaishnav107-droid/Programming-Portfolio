#include<stdio.h>

int main()
{
    int i,divid3=0,divid5=0,both=0;

    for(i=1;i<=100;i++)
    {
        if(i%3==0 && i%5==0)
        {
            both++;
        }

        if(i%5==0)
        {
            divid5++;
        }

        if(i%3==0)
        {
            divid3++;
        }
    }

    printf("Divisible by 3 = %d\n",divid3);
    printf("Divisible by 5 = %d\n",divid5);
    printf("Divisible by both = %d\n",both);

    return 0;
}