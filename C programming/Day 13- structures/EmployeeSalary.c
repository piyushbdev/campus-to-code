#include <stdio.h>
#include <string.h>
struct Employee
{
    int empno;
    char name[50];
    float basic;
    float hra;
    float netsalary;
};
int main()
{
    int n, i;
    float totalnetsalary = 0.0;
    float avgnetsalary = 0.0;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    struct Employee emp[n];
    for (i = 0; i < n; i++)
    {
        printf("Enter details of Employee %d\n", i + 1);
        printf("Employee No.: ");
        scanf("%d", &emp[i].empno);
        getchar();
        printf("Name: ");
        scanf("%[^\n]", emp[i].name);
        printf("Basic Salary: ");
        scanf("%f", &emp[i].basic);
        printf("HRA: ");
        scanf("%f", &emp[i].hra);
        emp[i].netsalary = emp[i].basic + emp[i].hra;
        totalnetsalary += emp[i].netsalary;
    }
    if (n > 0)
    {
        avgnetsalary = totalnetsalary / n;
    }
    printf("Average Net Salary = %.2f\n", avgnetsalary);
    printf("Employees having net salary more than average:\n");
    printf("Emp No\tName\t\tBasic\t\tHRA\t\tNet Salary\n");
    for (i = 0; i < n; i++)
    {
        if (emp[i].netsalary > avgnetsalary)
        {
            printf("%d\t%-16s%.2f\t%.2f\t\t%.2f\n",emp[i].empno,emp[i].name,emp[i].basic,emp[i].hra,emp[i].netsalary);
        }
    }
    return 0;
}
