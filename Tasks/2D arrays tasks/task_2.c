// ### **Task 2: Row-wise Sum**
// Write a program that uses a 2D array and prints the sum of each row separately. Use a loop for each row and another loop to move across the columns.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int data[2][3] = { {1,2,3} , {4,5,6} };

    for (int i = 0; i < 2; i++)
    {
        int row_sum = 0;

        for (int j = 0; j < 3; j++)
        {
            row_sum += data[i][j];
        }

        printf("Sum of row %d = %d\n", i + 1, row_sum);
    }

    return 0;
}

// int main(void)
// {
//     int sum_1 = 0;
//     int sum_2 = 0;
//     int total_sum = 0;

//     int data[2][3] = { {1,2,3} , {4,5,6} };

//     int count = 2;

//     for (int i = 0; i < count; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             if (i == 0)
//             {
//                 sum_1 += data[i][j];
//             }
//             else if (i == 1)
//             {
//                 sum_2 += data[i][j];
//             }
            
            
//         } 
//     }
//     printf("sum of elements in row 1 = %d\n", sum_1);

//     printf("sum of elements in row 2 = %d\n", sum_2);

//     total_sum = sum_1 + sum_2;

//     printf("Total sum of arrays = %d\n", total_sum);

//     return 0;
    
// }



// int main(void)
// {
//     int sum_1 = 0;
//     int sum_2 = 0;
//     int total_sum = 0;

//     int data[2][3] = { {1,2,3} , {4,5,6} };

//     for (int i = 0; i < 1; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             sum_1 += data[i][j];
//         } 
//     }
//     printf("sum of elements in row 1 = %d\n", sum_1);

//     for (int i = 1; i < 2; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             sum_2 += data[i][j];
//         }
//     }

//     printf("sum of elements in row 2 = %d\n", sum_2);

//     total_sum = sum_1 + sum_2;

//     printf("Total number of elements = %d\n", total_sum);



//     return 0;
    
    
// }

