
#include<stdio.h>
int main()
{
    int units;
    float bill,surcharge,finalbill;
    printf("Enter you electricity units:");
    scanf("%d",&units);

    if(units<0)
    {
        printf("Invalid units");
    }
    else
    {
        if (units<=100)
        {
            bill=units*5;
            printf("Electricity bill: %.2f\n",bill);
            finalbill=bill;
            printf("Final bill : %.2f\n",finalbill);
        }

        else if(units<=200)
        {
            bill=(100*5)+((units-100)*7);
            printf("Electricity bill: %.2f\n",bill);

            if (bill>1000)
            {
                surcharge=bill*5/100;
                printf("Surcharge :%.2f\n",surcharge);
                finalbill=bill+surcharge;
                printf("Final bill : %.2f\n",finalbill);
            }
            else
            {
                finalbill=bill;
                printf("Final bill : %.2f\n",finalbill);
            }
        }
        else
        {
            bill=(100*5)+(100*7)+((units-200)*10);
            printf("Electricity bill: %.2f\n",bill);
            surcharge=bill*5/100;
            printf("Surcharge :%.2f\n",surcharge);
            finalbill=bill+surcharge;
            printf("Final bill : %.2f\n",finalbill);
        }
    }

    return 0;
}
