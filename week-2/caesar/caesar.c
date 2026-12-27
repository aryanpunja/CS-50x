#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

bool only_digits(char *text);
char rotate(char c, int key);

int main(int argc, char *argv[])
{
    // Get key
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    if (only_digits(argv[1]) == false)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Get plaintext

    char a[1000];

    printf("plaintext:  ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = '\0';

    // Encipher

    int key = atoi(argv[1]);
    for (int i = 0; a[i] != '\0'; i++)
    {
        a[i] = rotate(a[i], key);
    }

    // Print cipertext

    printf("ciphertext: %s\n", a);

    return 0;
}

bool only_digits(char *argv)
{
    for (int i = 0; argv[i] != '\0'; i++)
    {
        if (isdigit(argv[i]) == 0)
        {
            return false;
        }
    }
    return true;
}

char rotate(char c, int key)
{
    if (isupper(c))
    {
        int position = c - 'A';
        return (position + key) % 26 + 'A';
    }

    if (islower(c))
    {
        int position = c - 'a';
        return (position + key) % 26 + 'a';
    }

    return c;
}
