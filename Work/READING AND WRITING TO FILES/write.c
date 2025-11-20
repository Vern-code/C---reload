#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE *f_write;
    f_write = fopen("data.txt", "a");

    if (f_write == NULL)
    {
        printf("Error opening file!!!\n");
        return 1;
    }
    else
    {
        fprintf(f_write, "Helllo World!!!\n");
        fprintf(f_write, "My name is Usman.\n");
        fprintf(f_write, "I am learning the art of programming through C Programming.\n");

        fclose(f_write);

    }
    
}