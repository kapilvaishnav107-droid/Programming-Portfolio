#include<stdio.h>
int main()
{
    int age;
    printf("Enter a age: ");
    scanf("%d",&age);
    if(age>=18)
    {
        if (age>=60)
        {
          printf("Senior citizen\n");
        }
        else
        printf("adult");

    }
    else
    printf("minor");
    return 0;
}