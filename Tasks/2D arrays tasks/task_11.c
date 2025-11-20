#include <stdio.h>

#define MAX_ARRAYS 5
#define ROWS 2
#define COLS 2

void create_array(int array_num, int data[MAX_ARRAYS][ROWS][COLS]);
void print_matrixArray(int array_num, int data[MAX_ARRAYS][ROWS][COLS]);

int main(void) {
    int array_num;

    do {
        printf("Enter number of arrays (max %d): ", MAX_ARRAYS);
        scanf("%d", &array_num);
    } while (array_num <= 0 || array_num > MAX_ARRAYS);

    int data[MAX_ARRAYS][ROWS][COLS];

    create_array(array_num, data);
    print_matrixArray(array_num, data);

    return 0;
}

void create_array(int array_num, int data[MAX_ARRAYS][ROWS][COLS]) {
    for (int a = 0; a < array_num; a++) {
        printf("\nEnter details for array %d\n", a + 1);
        for (int i = 0; i < ROWS; i++)
            for (int j = 0; j < COLS; j++) {
                printf("[%d][%d]: ", i, j);
                scanf("%d", &data[a][i][j]);
            }
    }
}

void print_matrixArray(int array_num, int data[MAX_ARRAYS][ROWS][COLS]) {
    for (int a = 0; a < array_num; a++) {
        printf("\n*** ARRAY %d ***\n", a + 1);
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++)
                printf("| %d |", data[a][i][j]);
            printf("\n");
        }
    }
}



// // ### **Task 10: Add Two Matrices**
// // Write a program that stores two 2D arrays of the same size, adds them together element by element, stores the results in a third array, and then prints the resulting matrix.

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// #define ROWS 2
// #define COLS 2

// void create_array(int data[ROWS][COLS], int array_num);

// void add_array(int data[ROWS][COLS], int num);

// void print_matrixArray(int array_num, int data[array_num][ROWS][COLS]);


// int main(void)
// {
//     int data[ROWS][COLS];
//     int array_num;

//     do
//     {
//         printf("Enter number of arrays: ");
//         scanf("%d", &array_num);
//     } while (array_num <= 0);
    
//     create_array(data, array_num);

//     print_matrixArray(data, array_num);
// }


// void create_array(int data[ROWS][COLS], int array_num)
// {
//     for (int a = 0; a < array_num; a++)
//     {
//         printf("Enter details for array %d\n", a + 1);
//        for (int i = 0; i < ROWS; i++)
//        {
//         for (int j = 0; j < COLS; j++)
//         {
//             printf("[%d][%d]: ", i, j);
//             scanf("%d", &data[i][j]);
//         }
//        }
       
//     }  
// }





// void print_matrixArray(int array_num, int data[array_num][ROWS][COLS])
// {
//     for (int a = 0; a < array_num; a++)
//     {
//         printf("*** ARRAY %d **** \n", a + 1);
//         for (int i = 0; i < ROWS; i++)
//         {
//             for (int j = 0; j < COLS; j++)
//             {
//                 printf("| %d |", data[i][j]);
//             }
            
//             printf("\n");
//         }
        
//     }
    
// }


