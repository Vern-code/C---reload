/*
### Task 6: Rectangle Area and Perimeter
Write a program that prompts the user to enter the length and width of a rectangle, then calculates and prints the area and perimeter.

*/

#include <stdio.h>

int main(void)
{
    int length = 0;

    int width = 0;

    printf("enter the length and width of the rectangle: ");
    scanf("%d %d", &length, &width);

    int area = length * width;
    int perimeter = 2 * (length + width);

    printf("area of a rectangle with length of %d and width of %d is: %d\n", length, width, area);
    printf("perimeter of a rectangle with length of %d and width of %d is: %d", length, width, perimeter);
}