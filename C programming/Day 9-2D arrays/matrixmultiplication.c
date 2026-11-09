#include <stdio.h>
int main(){
    int r1, c1, r2, c2;
    printf("Enter rows and columns of first matrix: ");
    if (scanf("%d %d", &r1, &c1) != 2)
    {
        return 0;
    }
    printf("Enter rows and columns of second matrix: ");
    if (scanf("%d %d", &r2, &c2) != 2)
    {
        return 0;
    }
    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible\n");
        return 0;
    }
    int first[r1][c1];
    int second[r2][c2];
    int result[r1][c2];
    printf("Enter first matrix:\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }
    printf("Enter second matrix:\n");
    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            scanf("%d", &second[i][j]);
        }
    }
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++)
            {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }
    printf("Resultant Matrix:\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
}
return 0;
}