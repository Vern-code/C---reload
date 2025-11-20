#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[] = "Hello, World";
    char newStr[100];

    strncpy(newStr, str, 7);

    newStr[7] = '\0';

    printf("New string: %s\n", newStr);
}