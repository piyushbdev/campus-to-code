#include <stdio.h>
#include <math.h>
int main()
{
    int n, num = 1, lastnum = 0, count = 0;
    printf("Enter the value of N: ");
    scanf("%d", &n);
    while (count != n)
    {
        if (num == 0)
        {
            count++;
            num++;
            continue;
        }
        int sum = 0, digits = 0;
        int temp = num;
        while (temp > 0)
        {
            digits++;
            temp /= 10;
        }
        temp = num;
        for (int i = 0; i < digits; i++)
        {
            sum += round(pow(temp % 10, digits));
            temp /= 10;
        }
        if (sum == num)
        {
            count++;
            lastnum = num;
        }
        num++;
    }
    printf("The %dth Armstrong number is %d\n", n, lastnum);
    return 0;
}
