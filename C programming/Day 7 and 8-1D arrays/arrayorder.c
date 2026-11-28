#include <stdio.h>
int main()
{
    int n, i;
    int issorted = 1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            issorted = 0;
            break;
        }
    }
    if (issorted)
    {
        printf("Array is sorted in ascending order\n");
    }
    else
    {
        printf("Array is not sorted\n");
    }
    return 0;
}