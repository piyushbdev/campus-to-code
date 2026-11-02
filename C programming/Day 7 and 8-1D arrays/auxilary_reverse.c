#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    int aux[n];
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++)
    {
        aux[i] = arr[n - 1 - i];
    }
    printf("Reversed array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", aux[i]);
    }
    printf("\n");
    return 0;
}