#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int total = 0;
    int below_two = 0;

    for (int i = 0; i < 7; i++)
    {
        int hours = get_int("Enter hours for day %i: ", i + 1);
        total += hours;
        if (hours < 2)
        {
            below_two++;
        }
    }

    printf("Total hours: %i\n", total);
    printf("Average hours: %.2f\n", total / 7.0);
    printf("Days below 2 hours: %i\n", below_two);
}
