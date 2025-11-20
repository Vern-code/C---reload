#include <stdio.h>

int main(void)
{
    char str[] = "This is my string.";

    for (int i = 0; i < 18; i++)
    {
        printf("str[%d] = %c\n", i, str[i]);
    }

printf("string: %s", str);
 
}