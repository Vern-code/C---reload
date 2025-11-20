/*
### Task 7: Circle Area and Circumference
Write a program that prompts the user to enter the radius of a circle, then calculates and prints the area and circumference. 
(Use the formula: `Area = π * r^2` and `Circumference = 2 * π * r`, with `π` approximated as 3.14)
*/

#include <stdio.h>

int main(void)
{
    float radius;

    printf("enter radius of the circle: ");
    scanf("%f", &radius);

    float pie = 3.14; 

    float area = pie * radius * radius;

    float circumference = 2 * pie * radius;

    printf("the area of a circle with radius %.2f is: %.2f, and its circumference is: %.2f", radius, area, circumference);

    return 0;
}