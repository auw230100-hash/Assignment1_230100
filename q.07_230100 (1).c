#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int pin = 5555;
    for (int i = 0; i < 3; i++)
    {
        int input = get_int("Enter PIN: ");
        if (input == pin)
        {
            printf("Access Granted\n");
            return 0; // Stops the program
        }
    }
    printf("Account Locked\n");
}
