#include <stdio.h>


int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}


int multiply(int a, int b)
{
    return a * b;
}


int remainder(int a, int b)
{
    return a % b;
}

int main(void)
{
    int a, b;


    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    
    printf("\nResults:\n");
    printf("Addition: %d\n", add(a, b));
    printf("Subtraction: %d\n", subtract(a, b));
    printf("Multiplication: %d\n", multiply(a, b));
    printf("Remainder: %d\n", remainder(a, b));

    return 0;
}
