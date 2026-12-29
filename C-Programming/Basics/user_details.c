#include<stdio.h>
int main()
{
    int age;
    float height;
    char grade;

    printf("Enter your age: ");
    scanf("%d",&age);

    printf("Enter your height: ");
    scanf("%f",&height);

    printf("Enter your grade: ");
    scanf(" %c",&grade);

    printf("Your age is %d\n",age);
    printf("Your height is %.2f\n",height);
    printf("Your grade is %c\n",grade);

    return 0;
}