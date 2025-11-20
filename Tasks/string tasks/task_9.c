/*
**Task 9: Find and Replace**
    - Use a combination of strstr() and strcpy() to find a substring and replace it with another substring.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[] = "Hello, World";
    char replacement[] = "Universe";
    char newStr[100];

    char *result;
    result = strstr(str, "World");

    if (result != NULL)
    {
        int position = result - str;

        strncpy(newStr, str, position);

        newStr[position] = '\0';

        strcat(newStr, replacement);

        printf("New string: %s\n", newStr);
    }else
    {
        printf("Substring not found");
    }
}