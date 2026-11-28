#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int sum = 0;
    for (int i = 1; i < n; i += 2)
    {
        sum = sum + arr[i];
    }
    printf("Sum of elements at odd indexes = %d\n", sum);
    return 0;
}