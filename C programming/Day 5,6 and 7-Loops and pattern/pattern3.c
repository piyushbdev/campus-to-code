#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("Pattern-3:\n");
    for (int i = 1; i <= n; i++)
    {
        int curr_val = i;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", curr_val);
            curr_val += 2;
        }
        printf("\n");
    }
    return 0;
}
