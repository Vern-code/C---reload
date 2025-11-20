#include <stdio.h>

int main(void) 
{
    int array[3][2] = {{1, 2}, {3, 4}, {5, 6}};;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
    
}
