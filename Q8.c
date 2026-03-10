#include <stdio.h>
#include <cs50.h>

int ticket_price(int age, int student)
{
    if (age < 12)
    {
        return 50;
    }
    else
    {
        if (age <= 60)
        {
            if (student == 1)
            {
                return 80;
            }
            else
            {
                return 100;
            }
        }
        else
        {
            return 60;
        }
    }
}

int main(void)
{
    int age = get_int("Age: ");
    int student = get_int("Student (1=yes, 0=no): ");

    int price = ticket_price(age, student);
    printf("Ticket Price: %d\n", price);
}
