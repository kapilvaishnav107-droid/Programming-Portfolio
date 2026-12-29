#include<stdio.h>
#include<string.h>

int main()
{
    char str[20];

    printf("Enter your name: ");
    fgets(str,sizeof(str),stdin);

    str[strcspn(str,"\n")]='\0';

    printf("Name = %s",str);

    return 0;
}