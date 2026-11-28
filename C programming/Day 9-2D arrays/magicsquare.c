#include <stdio.h>
int main(){
    int n;
    int a[100][100];
    int magicSum = 0;
    int ismagic = 1;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    printf("Enter matrix elements:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (int j = 0; j < n; j++)
    {
        magicSum += a[0][j];
    }
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            sum += a[i][j];
        }
        if (sum != magicSum)
        {
            ismagic = 0;
        }
    }
    for (int j = 0; j < n; j++)
    {
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += a[i][j];
        }
        if (sum != magicSum)
        {
            ismagic = 0;
        }
    }
    int diagonal1 = 0;
    for (int i = 0; i < n; i++)
        diagonal1 += a[i][i];
    if (diagonal1 != magicSum)
        ismagic = 0;
    int diagonal2 = 0;
    for (int i = 0; i < n; i++)
        diagonal2 += a[i][n - 1 - i];
    if (diagonal2 != magicSum)
        ismagic = 0;
    if (ismagic)
        printf("The matrix is a Magic Square\n");
    else
        printf("The matrix is NOT a Magic Square\n");
    return 0;
}
