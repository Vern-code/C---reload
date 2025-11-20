#include <stdio.h>

void toUpperCase(char *str);

int main(void)
{
    char name[] = "usman";
    char *ptr = name;

    toUpperCase(ptr);

    printf("%s\n", name);
}

void toUpperCase(char *str)
{
    while (*str != '\0')
    {
        if (*str  >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        str++;
    }
    
}

