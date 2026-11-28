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
    int start, end;
    printf("Enter two indexes: ");
    scanf("%d %d", &start, &end);
    if (start >= 0 && end < n && start <= end)
    {
        printf("Subarray is:\n");
        for (int i = start; i <= end; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    else
    {
        printf("Invalid indexes\n");
    }
    return 0;
}
