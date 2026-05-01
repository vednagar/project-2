#include<stdio.h>
int main()
{ 
    int score;
printf("enter your score :");
    scanf("%d",&score);
if(score>90)
{
    printf("your grade is A ,Congratulations! You are eligible for the next level");}
else if(score>80)
{
    printf("your grade is B , Congratulations! You are eligible for the next level");}
    else if(score>70) {
        printf("your grade is C , Congratulations! You are eligible for the next level");
    }
    else if (score>33){
        printf("your grade is D ,Congratulations! You are eligible for the next level");
    }
    else if(34>score){   
    printf("your grade is F , you are fail Please try again next time");
    }
    return 0;
}