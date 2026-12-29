#include<stdio.h>
#include<stdlib.h>

int main()
{
    int choice,a,b;

    while (1)
    {
        printf("\n1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Division\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        if(choice==4)
        {
            exit(0);
        }

        if(choice>=1 && choice<=3)
        {
            printf("Enter two numbers: ");
            scanf("%d %d",&a,&b);
        }

        switch (choice)
        {
            case 1:
                printf("Addition = %d\n",a+b);
                break;

            case 2:
                printf("Subtraction = %d\n",a-b);
                break;

            case 3:
                if(b!=0)
                    printf("Division = %d\n",a/b);
                else
                    printf("Cannot divide by zero\n");
                break;

            default:
                printf("Invalid choice\n");
                break;
        }
    }

    return 0;
}