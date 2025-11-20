#include <stdio.h>
#include <string.h>

int main(void)
{
    char s1[50] = "The first sentence. ";
    char s2[] = "The second sentence.";

    printf("before concatanation: %s\n", s1);

    strcat(s1, s2);

    printf("concatanated string: %s\n", s1);

    return 0;
}