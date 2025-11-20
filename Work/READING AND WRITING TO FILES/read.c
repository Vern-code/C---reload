#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE *f_read;
    f_read = fopen("data.txt", "r");

    if (f_read == NULL)
    {
        printf("File could not be opened. \n");
        return 1;
    }
    else
    {
        char buffer[100];

        while (fgets (buffer, sizeof(buffer), f_read) != NULL)
        {
            printf("%s", buffer);
        }
        
        fclose(f_read);
    }
}