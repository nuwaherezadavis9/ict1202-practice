#include <stdio.h>
#define PRICE 4500/* or use 'const int PRICE=4500' instead*/
int main (void)
{
    int kilograms,cash,cost,change;/*declaring variables*/
    printf("ENTER NUMBER OF KILOGRAMS: ");
    scanf("%d",&kilograms);/*prompting the user.always start with the value followed by the variablr name*/
    printf("ENTER CASH PAID: ");
    scanf("%d",&cash);
    cost=kilograms*PRICE;
    change= cash-cost;
    printf("COST: %d",cost);
    printf("\nCHANGE: %d",change);
    return 0;
}