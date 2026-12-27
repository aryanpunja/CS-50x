#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Prompting the user to enter height of the pyramid within desired range
    int Height;
    do
    {
        Height = get_int(" Height : ");
    }
    while (Height < 1 || Height > 8);

    // Pyramid pattern
    for (int i = 0; i < Height; i++)
    {
        // Spaces for each row
        for (int s = 0; s < Height - i - 1; s++)
        {
            printf(" ");
        }
        // # for each row
        for (int j = 0; j < i + 1; j++)
        {
            printf("#");
        }
        printf("\n");
    }
}
