#include <stdio.h>
#include <cs50.h>

long factorial(int n)
{
    long fact = 1;

    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main(void)
{
    int n = get_int("Number: ");
    long f = factorial(n);
    printf("Factorial: %ld\n", f);
}
