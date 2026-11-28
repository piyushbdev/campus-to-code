#include <stdio.h>
long long int Fact(int n)
{
    long long int fact = 1;
    int i;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}
int main()
{
    int n;
    long long int factorial;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) printf("Factorial is not defined for negative numbers\n");
else{
            factorial = Fact(n);
            printf("Factorial of %d = %lld\n", n, factorial);
}
}