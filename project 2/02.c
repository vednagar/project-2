#include<stdio.h>
int main ()
{
    int score;
   printf("enter your score :");
   scanf("%d",&score);

   char grade =(score >= 90) ? 'A':
               (score >= 75) ? 'B':
               (score >= 60) ? 'C':
               (score >= 34) ? 'D':'F';

          printf("your rank is %c ",grade);

    return 0;
}