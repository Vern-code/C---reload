#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE *f_append;
    f_append = fopen("data.txt", "a");

    if (f_append == NULL)
    {
        printf("Error opening file!!!\n");
        return 1;
    }
    else
    {
        fprintf(f_append, "This is fun, no?\n");

        fclose(f_append);

    }
    
}