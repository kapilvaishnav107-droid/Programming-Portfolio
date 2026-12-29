#include<stdio.h>
int main()
{
    int marks=75;
    if (marks>=90)
    {
        printf("Grade A\n");
    }
    else if (marks>=60)
    {
      printf("Grade B\n");
    }
 
    else if (marks>=33)
    {
        printf("Pass\n");
    }
    
    else
    {
        printf("Fail");
    }
    printf("Result checked\n");
    return 0;

}