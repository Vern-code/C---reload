#include <stdio.h>

int main(void)
{
    int a = 10;
    int *ptr = &a;

    printf("Before: a = %d\n", a);

    *ptr = 20;

    printf("After: a = %d\n", a);
}