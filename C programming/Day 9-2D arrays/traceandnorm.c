#include <stdio.h>
#include <math.h>
int main()
{
    int n, a[100][100], trace = 0;
    double sum = 0, norm;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    printf("Enter matrix elements:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
            sum += a[i][j] * a[i][j];
        }
    }
    for (int i = 0; i < n; i++)
        trace += a[i][i];
    norm = sqrt(sum);
    printf("Trace of matrix = %d\n", trace);
    printf("Norm of matrix = %.2f\n", norm);
    return 0;
}