#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ids, *days;
    int n, extra, i, total = 0;
    printf("This is a program written in C to practice malloc and realloc (Hospital Patient Registration)");

    printf("\nEnter number of registered patients: ");
    scanf("%d", &n);

    ids = (int *)malloc(n * sizeof(int));
    days = (int *)malloc(n * sizeof(int));

    if (ids == NULL || days == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nPatient %d\n", i + 1);
        printf("Enter registration number: ");
        scanf("%d", &ids[i]);
        printf("Enter admitted days: ");
        scanf("%d", &days[i]);
    }

    printf("\nEnter number of additional patients admitted: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        ids = (int *)realloc(ids, (n + extra) * sizeof(int));
        days = (int *)realloc(days, (n + extra) * sizeof(int));

        if (ids == NULL || days == NULL)
        {
            printf("Memory reallocation failed\n");
            return 1;
        }

        for (i = n; i < n + extra; i++)
        {
            printf("\nPatient %d\n", i + 1);
            printf("Enter registration number: ");
            scanf("%d", &ids[i]);
            printf("Enter admitted days: ");
            scanf("%d", &days[i]);
        }
        n = n + extra;
    }

    printf("\n--- Patient Records ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Patient %d -> Registration No: %d, Admitted Days: %d\n", i + 1, ids[i], days[i]);
        total = total + days[i];
    }

    printf("\nTotal Admitted Days: %d\n", total);

    free(ids);
    free(days);

    return 0;
}
