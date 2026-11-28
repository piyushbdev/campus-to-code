// takes 3 student marks in 5 subjects. Print the total marks of each
// student and the average marks of each subject.

#include <stdio.h>
int main()
{
    int marks[3][5];
    int total[3] = {0};
    int subject_sum[5] = {0};
    printf("Enter marks of 3 students in 5 subjects:\n");
    for (int i = 0; i < 3; i++)
    {
        printf("Enter marks for Student %d:\n", i + 1);
        for (int j = 0; j < 5; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
            total[i] += marks[i][j];
            subject_sum[j] += marks[i][j];
        }
    }
    printf("Total Marks of Each Student:\n");
    for (int i = 0; i < 3; i++)
    {
        printf("Student %d = %d\n", i + 1, total[i]);
    }
    printf("Average Marks of Each Subject:\n");
    for (int j = 0; j < 5; j++)
    {
        float avg = (float)subject_sum[j] / 3.0;
        printf("Subject %d = %.2f\n", j + 1, avg);
    }
    return 0;
}
