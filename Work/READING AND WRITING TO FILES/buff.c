#include <stdio.h>

int main(void)
{
    char buffer[100];

    printf("Enter: ");
    scanf("%s", buffer);

    printf("Buffer: %s\n", buffer);
}