#include<stdio.h>
int main()
{
    float price;
    int quantity;
    float percentage;

    printf("Enter product price: ");
    scanf("%f",&price);

    printf("Enter product quantity: ");
    scanf("%d",&quantity);

    printf("Enter product percentage: ");
    scanf("%f",&percentage);

    printf("Total amount: %.2f\n",price*quantity);
    printf("Discount: %.2f\n",price*quantity*percentage/100);
    printf("Final amount: %.2f\n",price*quantity-price*quantity*percentage/100);

    return 0;
}