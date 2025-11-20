#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ROWS 3
#define COLS 3

void intput_array(int data[ROWS][COLS]);

void print_array(int data[ROWS][COLS]);

int main(void)
{
    int data[ROWS][COLS] = { 0 };

    intput_array(data);

    print_array(data);
    
    return 0;
}

void intput_array(int data[ROWS][COLS])
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("data[%d][%d] = ", i, j);
            scanf("%d", &data[i][j]);
        }
        
    }
}


void print_array(int data[ROWS][COLS])
{
    printf("\n******** RESULT *************\n");

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("data[%d][%d]: %d\n", i, j, data[i][j]);
        }
        
    }
}