
#include <stdio.h>
#include <cs50.h>

float fahrenheit(float c)
{
    return (c * 9 / 5) + 32;
}

int main(void)
{
    float c = get_float("Celsius: ");
    float f = fahrenheit(c);
    printf("Fahrenheit: %.2f\n", f);
}

