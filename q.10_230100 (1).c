#include <cs50.h>
#include <stdio.h>

int main(void)
{
    float total = 0;
    while (true)
    {
        float price = get_float("Price (0 to stop): ");
        if (price == 0)
        {
            break;
        }
        total += price;
    }

    if (total > 2000)
    {
        total = total * 0.85;
    }
    else
    {
        total = total * 0.95;
    }

    printf("Total Bill: %.2f\n", total);
}
