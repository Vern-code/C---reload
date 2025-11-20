// 11. **Task 11: Reverse String**  
    // Write a function that reverses a given string.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void reverseString(char orginal[], char reversed[]);

int main (void)
{
    char str[100];
    char reversed[100];

    printf("--- REVERSE STRING ---\n");

    printf("Please enter a string to reverse: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    reverseString(str, reversed);

    printf("original string: %s\n", str);
    printf("reversed string: %s", reversed);
}

void reverseString(char original[], char reversed[])
{
    int len = strlen(original);

    for (int i = 0; i < len; i++)
    {
        reversed[i] = original[len - 1 - i];
    }
    
    reversed[len] = '\0';

}