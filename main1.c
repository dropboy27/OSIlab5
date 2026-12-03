#include "contract.h"
#include <stdio.h>

int main()
{
    int command;
    while (scanf("%d", &command) == 1)
    {
        if (command == 1)
        {
            int A, B;
            printf("First border: ");
            if (scanf("%d", &A) != 1)
            {
                break;
            }
            printf("Second border: ");
            if (scanf("%d", &B) != 1)
            {
                break;
            }
            int ans = PrimeCount(A, B);
            printf("Prime nums: %d\n", ans);
        }
        else if (command == 2)
        {
            float A, B;
            printf("First edge: ");
            if (scanf("%f", &A) != 1)
            {
                break;
            }
            printf("Second edge: ");
            if (scanf("%f", &B) != 1)
            {
                break;
            }
            float ans = Square(A, B);
            printf("Area: %f\n", ans);
        }
    }
    return 0;
}