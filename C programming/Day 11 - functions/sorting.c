#include <stdio.h>
#include <string.h>
void Sort(char names[][100], int n)
{
    char temp[100];
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(names[j], names[j + 1]) > 0)
            {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
}
int main()
{
    int n, i;
    char names[100][100];
    printf("Enter number of names: ");
    scanf("%d", &n);
    printf("Enter %d names:\n", n);
    for (i = 0; i < n; i++)
        scanf("%99s", names[i]);
    Sort(names, n);
    printf("Names in alphabetical order:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", names[i]);
}