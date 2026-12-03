#include "contract.h"

int PrimeCount(int A, int B)
{
    int sieve[B + 1];
    for (int i = 2; i <= B; i++)
    {
        sieve[i] = i;
    }
    sieve[0] = -1;
    sieve[1] = -1;
    for (int i = 2; i <= B; i++)
    {
        if (sieve[i] != -1)
        {
            for (int j = i + i; j <= B; j += i)
            {
                sieve[j] = -1;
            }
        }
    }
    int count = 0;
    for (int k = A; k <= B; k++)
    {
        if (sieve[k] != -1)
        {
            count++;
        }
    }
    return count;
}

float Square(float A, float B)
{
    return A * B / 2;
}
