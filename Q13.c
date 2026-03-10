#include <stdio.h>
#include <cs50.h>
#include <stdbool.h>

bool is_palindrome(int arr[], int len)
{
    for(int i = 0; i < len / 2; i++)
    {
        if(arr[i] != arr[len - 1 - i])
        {
            return false;
        }
    }

    return true;
}

int main(void)
{
    int n = get_int("Number: ");

    int arr[20];
    int len = 0;

    while(n > 0)
    {
        arr[len] = n % 10;
        n = n / 10;
        len++;
    }

    for(int i = 0; i < len / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[len - 1 - i];
        arr[len - 1 - i] = temp;
    }

    if(is_palindrome(arr, len))
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }
}
