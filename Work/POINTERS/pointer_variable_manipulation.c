#include <stdio.h>

int main(void)
{
    int a = 5;
    int b = 10;
    int *p;
    p = &a;
    printf("a: %d\n", *p);

    p = &b;
    printf("b: %d\n", *p);

    printf("&a: %p\n", &a);
    printf("&b: %p\n", &b);
    printf("&p: %p\n", p);

    *p = *p + 1;
    printf("\na: %d\n", a);
    printf("new b: %d\n", b);

}