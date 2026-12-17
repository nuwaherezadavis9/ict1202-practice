#include <stdio.h>
#include <math.h>
int main(void)
{
    
    int num1,num2,product,sum,diff,remainder;
    float quotient;
    printf("Enter first number: ");
    scanf("%d",&num1);
    printf("Enter second number: ");
    scanf("%d",&num2);

    product=num1*num2;
    diff=num1-num2;
    sum=num1+num2;
    remainder=num1%num2;
    quotient=(float) num1/num2;

    printf("%d+%d=%d",num1,num2,sum);
    printf("\n%d-%d=%d",num1,num2,diff);
    printf("\n%d*%d=%d",num1,num2,product);
    printf("\n%d/%d=%.1f",num1,num2,quotient);
    printf("\n%d",remainder);
    return 0;
}