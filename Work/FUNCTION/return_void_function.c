#include <stdio.h>

void greetUser(char name[]);

int main(void)
{
    greetUser("Usman");
    return 0;
}

void greetUser(char name[])
{
    printf("Welcome, %s\n", name);
}
