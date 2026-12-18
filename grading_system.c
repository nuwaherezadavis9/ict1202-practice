#include <stdio.h>
int main(void)
{
    int mark;
    printf("Enter your marks: ");
    scanf("%d",&mark);
    if (mark>=80 && mark<=100)
    {
        printf("At %d you have an A",mark);
    }
    else if (mark>=70 && mark<=79)
    {
        printf("At %d you have a B",mark);
    }
    else if (mark>=60 && mark<=69)
    {
        printf("At %d you have a C",mark);
    }
    else if (mark>=50 && mark<=59)
    {
        printf("At %d you have a D",mark);
    }
    else if (mark>=0&& mark<=49)
    {
        printf("At %d you have an F.Failed!",mark);
    }
    else
    {
        printf("invalid input!!\nMarks have to be between 0 and 100.");
    }
}