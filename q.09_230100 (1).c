#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Number: ");
    int sum = 0;
    int odd_count = 0;

    while (n > 0)
    {
        int digit = n % 10;
        sum += digit;
        if (digit % 2 != 0)
        {
            odd_count++;
        }
        n = n / 10;
    }

    printf("Sum of digits: %i\n", sum);
    printf("Odd digits: %i\n", odd_count);
}
