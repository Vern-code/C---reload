/*
**Task 8: Integer to String Conversion**
   - Use `sprintf()` to convert an integer to a string and print it.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];

    int number = 12345;

    sprintf(str, "Number: %d", number);

    printf("Formatted string: %s", str);

}