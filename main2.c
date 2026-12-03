#include <dlfcn.h>
#include "contract.h"
#include <stdio.h>

int main()
{
    void *handle = dlopen("./libsecond.so", RTLD_NOW);
    if (handle == NULL)
    {
        fprintf(stderr, "%s\n", dlerror());
        return 1;
    }

    int (*prime_count)(int, int);
    float (*square)(float, float);
    char *error;

    dlerror();
    prime_count = (int (*)(int, int))dlsym(handle, "PrimeCount");
    error = dlerror();
    if (error != NULL)
    {
        fprintf(stderr, "%s\n", error);
        dlclose(handle);
        return 1;
    }

    dlerror();
    square = (float (*)(float, float))dlsym(handle, "Square");
    error = dlerror();
    if (error != NULL)
    {
        fprintf(stderr, "%s\n", error);
        dlclose(handle);
        return 1;
    }

    int currentlib = 2;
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
            int ans = prime_count(A, B);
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
            float ans = square(A, B);
            printf("Area: %f\n", ans);
        }
        else if (command == 0)
        {
            dlclose(handle);

            if (currentlib == 2)
            {
                handle = dlopen("./libfirst.so", RTLD_NOW);
                if (handle == NULL)
                {
                    fprintf(stderr, "%s\n", dlerror());
                    return 1;
                }
                currentlib = 1;
            }
            else
            {
                handle = dlopen("./libsecond.so", RTLD_NOW);
                if (handle == NULL)
                {
                    fprintf(stderr, "%s\n", dlerror());
                    return 1;
                }
                currentlib = 2;
            }
            dlerror();
            prime_count = (int (*)(int, int))dlsym(handle, "PrimeCount");
            error = dlerror();
            if (error != NULL)
            {
                fprintf(stderr, "%s\n", error);
                dlclose(handle);
                return 1;
            }

            dlerror();
            square = (float (*)(float, float))dlsym(handle, "Square");
            error = dlerror();
            if (error != NULL)
            {
                fprintf(stderr, "%s\n", error);
                dlclose(handle);
                return 1;
            }
        }
    }
    dlclose(handle);
    return 0;
}