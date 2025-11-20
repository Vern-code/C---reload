#include <stdio.h>
#include <string.h>

float triple(float n);

int main(void)
{
    float x = 5.0;
    x = triple(x);
    printf("x: %.3f\n", x);
}

float triple(float n)
{
    n = n * 3;
    return n;
}
