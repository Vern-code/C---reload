/*
**Task 4: String Comparison**
   - Use `strcmp()` to compare two strings and print whether they are equal or which one is greater.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[] = "This is the first string.";
    char str1[] = "This is the second string.";

    if (strcmp(str, str1) == 0)
    {
        printf("Strings are equal\n");
    }else printf("Strings are not equal, please confirm and try again.\n");
    
}