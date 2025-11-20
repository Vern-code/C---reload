#include <stdio.h>

void add_one(int *p);
void add_one_multiple(int *a, int *b, int *c);

int main(void)
{
    int a = 10;
   
    add_one(&a);
    printf("a + 1: %d\n", a);

    // muliple variables

    int x1 = 1, x2 = 2, x3 = 3;
    
    add_one_multiple(&x1, &x2, &x3);

    printf("x1: %d\n", x1);
    printf("x2: %d\n", x2);
    printf("x3: %d\n", x3);
}

void add_one(int *p)
{
    *p = *p + 1;
}

void add_one_multiple(int *a, int *b, int *c)
{
    *a = *a + 1;
    *b = *b + 1;
    *c = *c + 1;
}