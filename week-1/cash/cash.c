
#include <cs50.h>
#include <math.h>
#include <stdio.h>

int quarters(int c);
int dimes(int c);
int nickles(int c);

int main(void)
{
    // Prompt the user for change owed, in cents
    int change, coins;
    do
    {
        change = get_int("Cash Owed(in cents): ");
    }
    while (change < 0);

    int qcoins = quarters(change);
    change = change - (25 * qcoins);

    int dcoins = dimes(change);
    change = change - (10 * dcoins);

    int ncoins = nickles(change);
    change = change - (5 * ncoins);

    coins = qcoins + dcoins + ncoins + change;
    printf("%i\n", coins);
}
int quarters(int c)
{
    return c / 25;
}
int dimes(int c)
{
    return c / 10;
}
int nickles(int c)
{
    return c / 5;
}
