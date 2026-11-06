#include <stdio.h>
int main()
{
    int arr[10], i;
    int first[5], second[5];
    printf("Enter 10 elements:\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < 5; i++)
    {
        first[i] = arr[i];
        second[i] = arr[i + 5];
    }
    printf("First array:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", first[i]);
    }
    printf("\n");
    printf("Second array:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", second[i]);
    }
    printf("\n");
    return 0;
}