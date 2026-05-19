#include <cs50.h>
#include <stdio.h>

bool prime(int number);

int main(void)
{
    int min;
    do
    {
        min = get_int("Minimum: ");
    }
    while (min < 1);

    int max;
    do
    {
        max = get_int("Maximum: ");
    }
    while (min >= max);

    for (int i = min; i <= max; i++)
    {
        if (prime(i))
        {
            printf("%i\n", i);
        }
    }
}

bool prime(int number)
{
    // TODO
    // Discard 1 inmediately (not a prime by definition)
    // We have to check if 'i' is prime
    // For this, we need to check ('i' % 'x' != 0) is true.
    // 'x' = any number < 'i' && > 1 (because i % 1 = 0 always)
    for (int x = 2; x < number; x++)
    {
        // Prime finding formula (non-prime numbers throw remainder 0)
        if (number % x == 0)
        {
            // If number is not prime
            return false;
        }
    }

    // Number '1' exception
    if (number == 1)
    {
        return false;
    }

    // If number is prime (exited for loop)
    return true;
}

