#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char s[] = "This Is tHe WaY.";

    // s[0] = tolower(s[0]);

    printf("s: %s\n", s);

    int length = strlen(s);

    for (int i = 0; i < length; i++)
    {
        if (isupper(s[i]))
        {
            s[i] = tolower(s[i]);
        }
        else if (islower(s[i]))
        {
            s[i] = toupper(s[i]);
        } 
    }

    printf("s: %s\n", s);
    
}