#include <stdio.h>

void doubleValue(int *p);

int main(void)
{
    int a = 10;
    int *p = &a;

    doubleValue(p);

    printf("%d\n", a);
}

void doubleValue(int *p)
{
    *p = *p * 2;
}