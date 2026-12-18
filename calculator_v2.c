#include <stdio.h>
int main(void)
{
    float num1,num2,result;
    int option;
    printf("Enter first number: ");
    scanf("\n%f",&num1);
    printf("Enter second number: ");
    scanf("\n%f",&num2);
    printf("\nOperations Available;");
    printf("\nEnter 1-add,2-subtract,3-Devide,4-Multiply\nEnter your option here: ");

    scanf("%d",&option);
    if(option==1)
    {
        result=num1+num2;
    }
    else if (option==2)
    {
        result=num1-num2;
    }
    else if (option==3)
    {
        result=num1/num2;
    }
    else if(option==4)
    {
        result=num1*num2;
    }
    else
    {
        printf("invalid input!!");
    }
    printf("Result: %.1f",result);
}