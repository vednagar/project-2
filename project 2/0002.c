#include<stdio.h>

int main()
{
    int score;
    printf("enter your score = ");
    scanf("%d",&score);

    char grade = (score >= 90) ? 'A' :
                 (score >= 75) ? 'B' :
                 (score >= 60) ? 'C' :
                 (score >= 34) ? 'D' : 'F';

    printf("your grade is %c", grade);

    switch (grade)
    { 
        case 'A':      
            printf(" Excellent work");
            break;

        case 'B':       
            printf(" Well done");
            break;

        case 'C':       
            printf(" Good job");
            break;

        case 'D':
            printf(" You passed but you could better");
            break;

        default:    
            printf(" You failed");
    }

    return 0;
}