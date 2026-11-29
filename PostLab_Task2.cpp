#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ids;
    float *salaries;
    int n, i;
    float total = 0, average;
    printf("This is a program written in C to practice calloc (Employee Payroll Management)");

    printf("\nEnter number of employees: ");
    scanf("%d", &n);

    ids = (int *)calloc(n, sizeof(int));
    salaries = (float *)calloc(n, sizeof(float));

    if (ids == NULL || salaries == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter employee ID: ");
        scanf("%d", &ids[i]);
        printf("Enter salary: ");
        scanf("%f", &salaries[i]);

        total = total + salaries[i];
    }

    if (n > 0)
    {
        average = total / n;
    }
    else
    {
        average = 0;
    }

    printf("\n--- Employee Records ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Employee %d -> ID: %d, Salary: %.2f\n", i + 1, ids[i], salaries[i]);
    }

    printf("\nTotal Salary Expenditure: %.2f\n", total);
    printf("Average Salary: %.2f\n", average);

    free(ids);
    free(salaries);

    return 0;
}
