#include <stdio.h>
int main()
{
    int rows, cols;
    printf("Enter number of rows and columns: ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0)
    {
        return 0;
    }
    int matrix[rows][cols];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    int target;
    printf("Enter element to search: ");
    scanf("%d", &target);
    int count = 0;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] == target)
                count++;
        }
    }
    if (count > 0)
    {
        printf("%d found %d time(s)\n", target,
               count);
    }
    else
        printf("%d not found in the matrix\n", target);
    return 0;
}
