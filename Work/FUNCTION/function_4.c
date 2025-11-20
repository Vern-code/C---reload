#include <stdio.h>
#include <string.h>

double add(double x, double y);

int main(void)
{
    printf("%f\n", add(10.5, 5.9));
}

double add(double x, double y)
{
    double result = x + y;
    return result;
}