/*
**Task 2: String Copy**
   - Use `strcpy()` to copy a string from one variable to another.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[] = "This is the source";
    char str1[100];

    strcpy(str1, str);

    printf("This is the source: %s\n", str);
    printf("This is the copy: %s\n", str1);
}