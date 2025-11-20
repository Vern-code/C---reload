/*
**Task 11: Reverse a String**
    - Write a program that reverses a string entered by the user without using any string library functions.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[1000];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    int stringLength = 0;

    for (int i = 0; str[i] != '\0' ; i++)
    {
        stringLength++;
    }

    printf("Reversed string: ");
    for (int i = stringLength - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}