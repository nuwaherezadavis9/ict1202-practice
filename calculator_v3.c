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
    printf("\nEnter 1-add,2-subtract,3-Devide,4-Multiply\n");
    printf("Enter your option here: ");

    scanf("%d",&option);
    switch (option)
    {
        case 1:
        {
            result=num1+num2;
            printf("Result: %.1f",result);
            break;
        }
        case 2:
        {
            result=num1-num2;
            printf("Result: %.1f",result);
            break;
        }
        case 3:
        {
            result=num1/num2;
            printf("Result: %.1f",result);
            break;
        }
        case 4:
        {
            result=num1*num2;
            printf("Result: %.1f",result);
            break;
        }
        default:
        {
            printf("invalid input!!\nEnter options 1-4");
        }
    }
    
}   
        