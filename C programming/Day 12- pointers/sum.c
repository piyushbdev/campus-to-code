#include <stdio.h>
void main()
{
    int a, b, *p, *q, sum;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    p = &a;
    q = &b;
    sum = *p + *q;
    printf("Sum = %d\n", sum);
}
