#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *studentIds;
    int count, extra, cancel, id, i, j, found;
    printf("This is a program written in C to practice malloc, realloc and free (Online Course Registration)");

    printf("\nEnter number of registered students: ");
    scanf("%d", &count);

    studentIds = (int *)malloc(count * sizeof(int));

    if (studentIds == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < count; i++)
    {
        printf("Enter student ID %d: ", i + 1);
        scanf("%d", &studentIds[i]);
    }

    printf("\nEnter number of additional students registering: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        studentIds = (int *)realloc(studentIds, (count + extra) * sizeof(int));

        if (studentIds == NULL)
        {
            printf("Memory reallocation failed\n");
            return 1;
        }

        for (i = count; i < count + extra; i++)
        {
            printf("Enter student ID %d: ", i + 1);
            scanf("%d", &studentIds[i]);
        }
        count = count + extra;
    }

    printf("\nEnter number of registrations to cancel: ");
    scanf("%d", &cancel);

    for (i = 0; i < cancel; i++)
    {
        printf("\nEnter student ID to cancel: ");
        scanf("%d", &id);

        found = 0;
        for (j = 0; j < count; j++)
        {
            if (studentIds[j] == id)
            {
                found = 1;
                break;
            }
        }

        if (found == 1)
        {
            for (; j < count - 1; j++)
            {
                studentIds[j] = studentIds[j + 1];
            }
            count--;
            printf("Registration of student %d cancelled\n", id);
        }
        else
        {
            printf("Student ID %d not found\n", id);
        }
    }

    printf("\n--- Remaining Registrations ---\n");
    if (count == 0)
    {
        printf("No active registrations\n");
    }
    for (i = 0; i < count; i++)
    {
        printf("Student %d -> ID: %d\n", i + 1, studentIds[i]);
    }
    printf("\nTotal Active Registrations: %d\n", count);

    free(studentIds);
    printf("Allocated memory has been released\n");

    return 0;
}
