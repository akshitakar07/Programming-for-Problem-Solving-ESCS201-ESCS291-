/*
Question: Develop a reservation system having seat availability, booking, cancellation, waiting list, ticket generation, fare calculation based on age.
*/

#include <stdio.h>

#define TOTAL_SEATS 5
#define BASE_FARE 500.0

int available_seats = TOTAL_SEATS;
int waiting_list = 0;

void check_availability() {
    printf("Available Seats: %d, Waiting List: %d\n", available_seats, waiting_list);
}

void book_ticket() {
    int age;
    float fare = BASE_FARE;

    printf("Enter passenger age: ");
    scanf("%d", &age);

    if (age < 12) fare *= 0.5;
    else if (age >= 60) fare *= 0.7;

    if (available_seats > 0) {
        available_seats--;
        printf("TICKET GENERATED - Seat Confirmed. Fare: Rs %.2f\n", fare);
    } else {
        waiting_list++;
        printf("No seats available. Added to Waiting List (WL #%d)\n", waiting_list);
    }
}

void cancel_ticket() {
    if (available_seats < TOTAL_SEATS) {
        if (waiting_list > 0) {
            waiting_list--;
            printf("Ticket Cancelled. Waiting List passenger confirmed.\n");
        } else {
            available_seats++;
            printf("Ticket Cancelled. Seat restored.\n");
        }
    } else {
        printf("No bookings to cancel.\n");
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Availability  2. Book Ticket  3. Cancel  4. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1 || choice == 4) break;

        switch (choice) {
            case 1: check_availability(); break;
            case 2: book_ticket(); break;
            case 3: cancel_ticket(); break;
        }
    }
    return 0;
}
