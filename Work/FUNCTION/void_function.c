#include <stdio.h>

void print_two(float a, float b);

int main(void)
{
    float x = 2.5, y = 3.5;

    print_two(x, y);
}   

void print_two(float a, float b)
{
    printf("%f\n%f\n", a, b);
}