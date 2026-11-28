// finds the number of positive numbers, negative numbers, odd numbers, even numbers,
// and the number of 0 of an array.
#include <stdio.h>
int main()
{
    int n, d, positive = 0, negative = 0, zeros = 0, odd = 0, even = 0;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        return 0;
    }
    int arr[n];
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
        else
        {
            zeros++;
        }
        if (arr[i] != 0)
        {
            if (arr[i] % 2 != 0)
            {
                odd++;
            }
            else
            {
                even++;
            }
        }
    }
    printf("Positive numbers = %d\n", positive);
    printf("Negative numbers = %d\n", negative);
    printf("Odd numbers = %d\n", odd);
    printf("Even numbers = %d\n", even);
    printf("Zero numbers = %d\n", zeros);
    return 0;
}
