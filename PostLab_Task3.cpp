#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *bookingIds, *tickets;
    int n, extra, i, total = 0;
    printf("This is a program written in C to practice malloc and realloc (Cinema Ticket Booking)");

    printf("\nEnter number of customers who have booked: ");
    scanf("%d", &n);

    bookingIds = (int *)malloc(n * sizeof(int));
    tickets = (int *)malloc(n * sizeof(int));

    if (bookingIds == NULL || tickets == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nCustomer %d\n", i + 1);
        printf("Enter booking ID: ");
        scanf("%d", &bookingIds[i]);
        printf("Enter number of tickets booked: ");
        scanf("%d", &tickets[i]);
    }

    printf("\nEnter number of additional customers: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        bookingIds = (int *)realloc(bookingIds, (n + extra) * sizeof(int));
        tickets = (int *)realloc(tickets, (n + extra) * sizeof(int));

        if (bookingIds == NULL || tickets == NULL)
        {
            printf("Memory reallocation failed\n");
            return 1;
        }

        for (i = n; i < n + extra; i++)
        {
            printf("\nCustomer %d\n", i + 1);
            printf("Enter booking ID: ");
            scanf("%d", &bookingIds[i]);
            printf("Enter number of tickets booked: ");
            scanf("%d", &tickets[i]);
        }
        n = n + extra;
    }

    printf("\n--- Booking Records ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Customer %d -> Booking ID: %d, Tickets: %d\n", i + 1, bookingIds[i], tickets[i]);
        total = total + tickets[i];
    }

    printf("\nTotal Tickets Booked: %d\n", total);

    free(bookingIds);
    free(tickets);

    return 0;
}
