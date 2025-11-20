/*
**Task 13: Find All Occurrences of a Character**
    - Use `strchr()` in a loop to find and print all occurrences of a character in a string.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[50];
    printf("Enter a word: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    char character;
    printf("Enter a character to find: ");
    scanf("%c", &character);

    int count = 0;

    char *result = strchr(str, character);

    while (result != NULL)
    {
        result = strchr(result + 1, character);
        count++;
    }

    
    printf("%c: found %d times\n", character, count);

}