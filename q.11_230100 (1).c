#include <cs50.h>
#include <stdio.h>

int main(void)
{

    for (int i = 1; i <= 4; i++)
    {
        char letter = 'A' ;
        for (int j = 0; j < i; j++)
        {
            printf("%c", letter);
            letter++;
        }

        printf("\n");
    }
}
