// 9. **Task 9: Temperature Conversion**  
//    Implement a function that converts temperatures from Celsius to Fahrenheit and vice versa.

#include <stdio.h>
#include <string.h>

float temp_converter (int t, float temperature);

int main(void)
{
    int t;
    float temperature;
    float result;

    printf("----  Temperature Converter  ----\n");
    printf("Please pick your conversion: \n");
    printf("1. Celsius to Fahrenheit\n2. Fahrenheit to Celsius\n");
    scanf("%d", &t);

    if (t != 1 && t != 2)
    {
        printf("Invalid option. Please pick from options 1 or 2\n");
        return 1;
    }

    printf("Enter temperature value to convert: \n");
    scanf("%f", &temperature);

    result = temp_converter(t, temperature);

    if (t == 1)
    {
        printf("%f Celsius to Fahrenheit: %.2f",temperature, result);
    }
    else if (t == 2)
    {
        printf("%f Fahrenheit to Celsius: %.2f", temperature, result);
    }
    
    return 0;
}

float temp_converter(int t, float temperature)
{
    if (t == 1)
    {
        return (temperature * 9.0 / 5.0) + 32;
    }

    else if (t == 2)
    {
        return (temperature - 32) * (5.0 / 9.0);
    }
    
    return 0;
}