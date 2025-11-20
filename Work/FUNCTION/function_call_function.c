#include <stdio.h>
#include <string.h>

double mult(double x, double y);
double power(double x, int n);

int main(void)
{
    printf("%f\n", mult(2, 3));
    printf("%f\n", power(3, 1));

    return 0;
}

double mult(double x, double y)
{
    return x * y;
}

double power(double x, int n)
{
    double result = x;

    for (int i = 1; i < n; i++)
    {
        result = mult(result, x);
    }
    return result;
}