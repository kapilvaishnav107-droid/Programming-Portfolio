#include<stdio.h>
#include<stdlib.h>
int main()
{
    int s1,s2,s3,grade;
    float total,average;
    printf("Enter subject 1 marks :");
    scanf("%d",&s1);
    printf("Enter subject 2 marks :");
    scanf("%d",&s2);
    printf("Enter subject 3 marks :");
    scanf("%d",&s3);
    total=s1+s2+s3;
    average=total/3;
    printf("Total marks =%.2f\n",total);
    printf("Average of =%.2f\n",average);
      if (average>=90)
      {
        grade=1;
      }
      else if (average>=75)
      {
        grade=2;
      }
      else if (average>=60)
      {
        grade=3;
      }
      else if (average>=40)
      {
        grade=4;
      }
      else
      {
        grade=5;
      }
      
        
    
    switch (grade)
    {
    case 1:
      printf("Grade A\n\n");
      break;
    case 2:
      printf("Grade B\n\n");
      break;
    case 3:
      printf("Grade C\n\n");
      break;  
    case 4:
      printf("Grade D\n\n");
      break;
    case 5:
      printf("Grade F\n\n");
      break; 
    }
    return 0;
}