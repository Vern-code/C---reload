/*
**Task 3: String Concatenation**
   - Use `strcat()` to concatenate two strings entered by the user.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];

    char space[] = " ";

    char str1[100];

    // first string
    printf("Enter the first string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    // second string
    printf("Enter the second string: ");
    fgets(str1, sizeof(str1), stdin);

    str1[strcspn(str, "\n")] = '\0';

    printf("FIRST STRING: %s%sSECOND STRING: %s\n", str, space, str1);

    // concatenation
    strcat(str, space);

    strcat(str, str1);

    printf("CONCATENATION: %s\n", str);

}