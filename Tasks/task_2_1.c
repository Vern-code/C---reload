/* ### Task 2.1: User Input 
Write a program that prompts the user to enter two floategers, then prfloats their sum, difference, product, quotient, and remainder . (using floats and doubles)*/

#include <stdio.h>

int main(void)
{
    float a = 0.0;

    float b = 0.0;

    double x = 0.0;

    double y = 0.0;

  
    // get input from user

    printf("enter your 1st float value (not more than 5 decimal places): ");
    scanf("%f", &a);

    printf("enter your 2nd float value (not more than 5 decimal places): ");
    scanf("%f", &b);

    printf("enter your 1st double value (not more than 10 decimal places): ");
    scanf("%lf", &x);

    printf("enter your 2nd double value (not more than 10 decimal places): ");
    scanf("%lf", &y);


      // arithmetic for the floats 

    float float_sum = a + b;
    
    float float_dif = a - b;

    float float_pro = a * b;

    float float_quo = a / b;



    // arithmetic for the doubles

    double double_sum = x + y;

    double double_dif = x - y;

    double double_pro = x * y;

    double double_quo = x / y;


    // output of the arithmetic calculation

    // float

    printf("the sum of your float values %.5f and %.5f is: %.5f\n", a, b, float_sum);

    printf("the difference between your float values %.5f and %.5f is: %.5f\n", a, b, float_dif);

    printf("the product of your float values %.5f and %.5f is: %.5f\n", a, b, float_pro);

    printf("the quotient of your float values %.5f and %.5f is: %.5f\n", a, b, float_quo);

    // doubles

    printf("the sum of your double values %.10f and %.10f is: %.10f\n", x, y, double_sum);

    printf("the difference between your double values %.10f and %.10f is: %.10f\n", x, y, double_dif);

    printf("the product of your double values %.10f and %.10f is: %.10f\n", x, y, double_pro);

    printf("the quotient of your double values %.10f and %.10f is: %.10f\n", x, y, double_quo);


    return 0;
}
