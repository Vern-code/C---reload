#include <stdio.h>

int main(void)
{
    int array[] = {1, 2, 3, 4};
    int *p;
    p = array;

    printf("%p\n", p);

    for (int i = 0; i < 4; i++)
    {
        printf("array[%d]: %d, mem: %p\n", i, array[i], p + i);
    }

    printf("array[2] = %d\n", p[2]);
}