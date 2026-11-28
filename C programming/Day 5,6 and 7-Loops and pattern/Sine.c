#include <stdio.h>
#include <math.h>

int main()
{
    float x, term, sum = 0;
    int n, i;
    printf("Enter x in radians: ");
    scanf("%f", &x);
    printf("Enter number of terms: ");
    scanf("%d", &n);
    term = x;
    sum = term;
    for (i = 1; i < n; i++)
    {
        term = -term * x * x / ((2 * i) * (2 * i + 1));
        sum = sum + term;
    }
    printf("Sum = %f", sum);
    return 0;
}