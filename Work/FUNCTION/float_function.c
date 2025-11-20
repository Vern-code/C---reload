#include <stdio.h>
#include <stdlib.h>

float calculateVolume(float length, float width, float height);

int main(void)
{
    float length = 5.00;
    float width = 3.34;
    float height = 10.66;
    
    float volume = calculateVolume(length, width, height);

    printf("Volume of prism: %.2f\n", volume);
}

float calculateVolume(float length, float width, float height)
{
    return length * width * height;
}