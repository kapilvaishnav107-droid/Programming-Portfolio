#include<stdio.h>
int main()
{
    int marks;
    printf("Enter student marks: ");
    scanf("%d",&marks);

    if(marks>=0 && marks<=100)
    {
        if(marks>=33)
        {
            if(marks>=90)
            {
                printf("Excellent\n");
            }
            else
                printf("pass");
        }
        else
            printf("fail");
    }
    else
        printf("Invalid marks");

    return 0;
}