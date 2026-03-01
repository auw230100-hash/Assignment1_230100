#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int units = get_int("Units consumed: ");
    double total = 0;

    if (units <= 100)
    {
        total = units * 5;
    }
    else if (units <= 200)
    {
        total = (100 * 5) + ((units - 100) * 6);
    }
    else
    {
        total = (100 * 5) + (100 * 6) + ((units - 200) * 8);
    }

    if (total > 1000)
    {
        total = total + (total * 0.10);
    }

    printf("Total Bill: %.2f taka\n", total);
}
