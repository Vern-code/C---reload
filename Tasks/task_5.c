/*
### Task 5: Temperature Conversion
Write a program that prompts the user to enter a temperature in Celsius, converts it to Fahrenheit, and prints the result. (Use the formula: `F = C * 9/5 + 32`)
*/

#include <stdio.h>

int main(void)
{
    // celsius to fahrenheit
    
    float Celsius;
    
    float Fahrenheit;

    printf("enter celsius temperature value: ");
    scanf("%f", &Celsius);

    
    Fahrenheit = Celsius * 9 / 5 + 32;

    printf("%.2fc in Farenheit is: %.2ff\n", Celsius, Fahrenheit);



    // fahrenheit to celsius

    printf("now let try Fahrenheit to Celsius\n");

    printf("enter Fahrenheit temperatur value: ");
    scanf("%f", &Fahrenheit);

    Celsius =  (Fahrenheit - 32) * (5.0 / 9.0); 

    printf("%.2ff in Celsius is: %.2fc ", Fahrenheit, Celsius);

    return 0;

}

