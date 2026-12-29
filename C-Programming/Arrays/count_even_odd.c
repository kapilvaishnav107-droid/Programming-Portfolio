#include<stdio.h>
int main()
{
    int a[5]={10,15,20,25,30};
    int i,even=0,odd=0;

    for(i=0;i<5;i++)
    {
        if(a[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("Even = %d\n",even);
    printf("Odd = %d",odd);

    return 0;
}