#include <stdio.h>

int main(void) 
{
    int matrix1[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int matrix2[3][3] = {{1, 6, 3}, {8, 4, 9}, {4, 0, 9}};

    int product[3][3];

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            product[i][j] = (matrix1[i][0] * matrix2[0][j]) + (matrix1[i][1] * matrix2[1][j]) + (matrix1[i][2] * matrix2[2][j]);
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }
    
}
