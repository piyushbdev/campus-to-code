#include <stdio.h>
#include <string.h>
struct student
{
    int rollno;
    char name[100];
    float marks[3];
    float total;
};
int main()
{
    int n, j, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    struct student students[n];
    for (i = 0; i < n; i++)
    {
        printf("Enter details of Student %d\n", i + 1);
        printf("Roll No: ");
        scanf(" %d", &students[i].rollno);
        getchar();
        printf("Name: ");
        scanf("%[^\n]", students[i].name);
        getchar();
        printf("Enter marks in 3 subjects: ");

            scanf("%f %f %f",&students[i].marks[0],&students[i].marks[1],&students[i].marks[2]);
students[i].total = students[i].marks[0]+students[i].marks[1]+students[i].marks[2];
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1; j++)
        {
            if (students[j].total < students[j + 1].total)
            {
                struct student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
    printf("Roll No\tName\t\tTotal Marks\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t\t%-15s %.2f\n", students[i].rollno, students[i].name, students[i].total);
    }
    return 0;
}