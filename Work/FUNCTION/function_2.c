#include <stdio.h>
#include <string.h>

int find_max(int a, int b);

int main(void)
{
    int result = find_max(10, 20) + 10;
    printf("result: %d", result);

    return 0;
}

int find_max(int a, int b)
{
    if (a > b)
    {
        return a;
    } else return b;
    
}