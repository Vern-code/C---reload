/*
### Task 8: Simple Interest Calculation
Write a program that prompts the user to enter the principal amount, rate of interest, and time (in years). Calculate and print the simple interest. 
(Use the formula: `Simple Interest = (Principal * Rate * Time) / 100`)
*/

#include <stdio.h>

int main(void)
{
    float principal;

    float rate;

    float time;

    printf("enter the principal amount: "); 
    scanf("%f", &principal);

    printf("enter the rate of interest (in percentage): ");
    scanf("%f", &rate);

    printf("enter the time (in years): ");  
    scanf("%f", &time);

    float interest = (principal * (rate / 100.00) * time) / 100.0;

    printf("the simple interest for a principal amount of %.2f dollars, at a rate of %.4f and for a period of %.1f years is: %.4f\n", principal, rate, time, interest);

    // total to be paid 

    float payment = principal + interest;

    printf("the total payment after %.1f is: %.4f", time, payment);

    return 0; 
}