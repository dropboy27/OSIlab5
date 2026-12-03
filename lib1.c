#include "contract.h"

int PrimeCount(int A, int B)
{
    int count = 0;
    for (int i = A; i <= B; i++)
    {
        if (i < 2)
        {
            continue;
        }
        bool flag = true;
        for (int j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                flag = false;
                break;
            }
        }
        if (flag)
        {
            count++;
        }
    }
    return count;
}

float Square(float A, float B)
{
    return A * B;
}
