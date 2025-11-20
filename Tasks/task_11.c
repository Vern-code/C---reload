/*
### Task 11: Grade Categorization
Write a program that prompts the user to enter a student's score (0-100) and categorizes the score into grades (A, B, C, D, F).
*/

#include <stdio.h>

int main(void)
{
    float score = 0; 

    printf("***** GRADE CHECK ******\n");

    printf("Enter your score: ");
    scanf("%f", &score);
    
    if (score < 0 || score > 100)
    {
        printf("Invalid score. Please enter a score between 0 and 100.\n");
    }
    else if (score >= 75)
    {
        printf("SCORE: %.2f. GRADE: A. weldone\n", score);
    }else if (score >= 60)
    {
        printf("SCORE: %.2f. GRADE: B. not bad\n", score);
    }else if (score >= 50)
    {
        printf("SCORE: %.2f. GRADE: C. buckkle up\n", score);
    }else if (score >= 45)
    {
        printf("SCORE: %.2f. GRADE: D. poor\n", score);
    }else {
        printf("SCORE: %.2f. GRADE: F. fail\n", score);
    }
    
    return 0;

}