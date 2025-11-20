#include <stdio.h>

void add_one(int array[], int size);

int main(void)
{
    int a[] = {1,3,4,6,7};

    printf("a: %p\n", a);   

    add_one(a, 5);
    for (int i = 0; i < 6; i++)
    {
        printf("%d\n", a[i]);
    }
    
    printf("%d\n", a[2]);

}

void add_one(int array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        array[i] += 1;
    }
    
}