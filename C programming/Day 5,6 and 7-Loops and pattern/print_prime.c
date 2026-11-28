#include <stdio.h>
int main()
{
    int n, count = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i++)
    {
        int is_prime = 1;
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                is_prime = 0;
            }
        }
        if (is_prime)
        {
            printf("Prime Number is= %d\n", i);
            count++;
        }
    }
    printf("The total number of prime numbers are %d\n", count);
    return 0;
}
