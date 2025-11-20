#include <stdio.h>

int main(void) 
{
    int array[3][3] = {{1, 2, 3}, {3, 4, 1}, {5, 6, 8}};
    int array2[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};

    int sum[3][3];

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum[i][j] = array[i][j] + array2[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}
