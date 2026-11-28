#include <stdio.h>
int main()
{
    int start, end, a = 0, b = 1, next = 0;
    printf("Enter the range (start and end): ");
    scanf("%d %d", &start, &end);
    printf("Fibonacci numbers in the given range are:\n");
    while (a <= end)
    {
        if (a >= start)
        {
            printf("%d ", a);
        }
        next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
