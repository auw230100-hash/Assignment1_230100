#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int booked = 0;
    int empty = 0;

    for (int i = 0; i < 40; i++)
    {
        int seat = get_int("Enter status (1=booked, 0=empty): ");
        if (seat == 1)
        {
            booked++;
        }
        else
        {
            empty++;
        }

        if (booked == 40)
        {
            break;
        }
    }
    printf("Total Booked: %i\n", booked);
    printf("Total Empty: %i\n", empty);
}
