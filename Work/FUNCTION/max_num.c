#include <stdio.h>
#include <stdlib.h>

void greetUser(char name[], int a);

int main(void)
{
    greetUser("Usman", 3);
    return 0;
}

void greetUser(char name[], int a)
{
    for (int i = 0; i < a; i++)
    {
        printf("Welcome, %s\n", name);
    }
    
}