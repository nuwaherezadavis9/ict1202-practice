#include <stdio.h>
int main(void)
{
    int marks;
    printf("Enter your marks: ");
    scanf("%d",&marks);

    if(marks>=50 && marks<=100)
    {
        printf("You have passed!!\nCongratulations.");
    }
    else if (marks>0 && marks<=49)
    {
        printf("You have failed\nSorry!, you need to do a retake!.");
    }
    else
    {
        printf("Invalid input!!\nMarks have to be betweeen 0 and 100");
    }
    
        
    return 0;
}