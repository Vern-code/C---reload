#include <stdio.h>

int main(void)
{
    int grade[] = {92, 85, 72, 73, 95};
    
    for (int i = 0; i < 5; i++)
    {
        printf("grade[%d] = %d\n", i, grade[i]);
    }

    int total = 0;
    for (int i = 0; i < 5; i++)
    {
        total = total + grade[1];
    }
    
    printf("average: %d\n", total / 5);
}