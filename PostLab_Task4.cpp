#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *vehicleNo, *hours;
    int n, extra, i, total = 0;
    printf("This is a program written in C to practice calloc, realloc and free (Parking Lot Management)");

    printf("\nEnter number of vehicles: ");
    scanf("%d", &n);

    vehicleNo = (int *)calloc(n, sizeof(int));
    hours = (int *)calloc(n, sizeof(int));

    if (vehicleNo == NULL || hours == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nVehicle %d\n", i + 1);
        printf("Enter vehicle number: ");
        scanf("%d", &vehicleNo[i]);
        printf("Enter parking hours: ");
        scanf("%d", &hours[i]);
    }

    printf("\nEnter number of additional vehicles entering: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        vehicleNo = (int *)realloc(vehicleNo, (n + extra) * sizeof(int));
        hours = (int *)realloc(hours, (n + extra) * sizeof(int));

        if (vehicleNo == NULL || hours == NULL)
        {
            printf("Memory reallocation failed\n");
            return 1;
        }

        for (i = n; i < n + extra; i++)
        {
            vehicleNo[i] = 0;
            hours[i] = 0;
        }

        for (i = n; i < n + extra; i++)
        {
            printf("\nVehicle %d\n", i + 1);
            printf("Enter vehicle number: ");
            scanf("%d", &vehicleNo[i]);
            printf("Enter parking hours: ");
            scanf("%d", &hours[i]);
        }
        n = n + extra;
    }

    printf("\n--- Parking Records ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Vehicle %d -> Vehicle No: %d, Parking Hours: %d\n", i + 1, vehicleNo[i], hours[i]);
        total = total + hours[i];
    }

    printf("\nTotal Parking Hours: %d\n", total);

    free(vehicleNo);
    free(hours);
    printf("Allocated memory has been released\n");

    return 0;
}
