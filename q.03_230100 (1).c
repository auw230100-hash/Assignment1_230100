#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int age = get_int("Age: ");
    int day_type = get_int("Day type (1 for weekend, 0 for weekday): ");
    int price = 0;

    if (age < 10)
    {
        price = 60;
    }
    else
    {
        if (age <= 25)
        {
            if (day_type == 1)
            {
                price = 120;
            }
            else
            {
                price = 100;
            }
        }
        else // Age > 25
        {
            if (day_type == 1)
            {
                price = 160;
            }
            else
            {
                price = 140;
            }
        }
    }
    printf("Ticket Price: %i\n", price);
}
