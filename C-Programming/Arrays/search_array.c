#include<stdio.h>
int main()
{
    int arr[5];
    int i,find,found=0;

    for(i=0;i<5;i++)
    {
        printf("Enter number: ");
        scanf("%d",&arr[i]);
    }

    printf("Enter a number to find: ");
    scanf("%d",&find);

    for(i=0;i<5;i++)
    {
        if(arr[i]==find)
        {
            found=1;
            break;
        }
    }

    if(found==1)
    {
        printf("Element found");
    }
    else
    {
        printf("Element not found");
    }

    return 0;
}