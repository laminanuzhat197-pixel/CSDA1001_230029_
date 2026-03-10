#include <stdio.h>
#include <cs50.h>

int max3(int a, int b, int c)
{
    int max = a;

    if (b > max)
    {
        max = b;
    }

    if (c > max)
    {
        max = c;
    }

    return max;
}

int main(void)
{
    int a = get_int("First: ");
    int b = get_int("Second: ");
    int c = get_int("Third: ");

    int m = max3(a, b, c);
    printf("Maximum: %d\n", m);
}
