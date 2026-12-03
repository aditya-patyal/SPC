
#include <stdio.h>

int isPrime(int n);

int main()
{
    int low, high;

    printf("Enter the interval (low high): ");
    scanf("%d %d", &low, &high);

    if (low > high)
    {
        printf("Invalid interval\n");
        return 0;
    }

    printf("Prime numbers between %d and %d: ", low, high);

    for (int i = low; i <= high; i++)
    {
        if (isPrime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}

int isPrime(int n)
{
    if (n < 2)
    {
        return 0;
    }

    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}
