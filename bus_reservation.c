#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { SEAT_COUNT = 20, LINE_SIZE = 256 };

typedef struct {
    char passenger[64];
} Seat;

static int read_line(const char *prompt, char line[]) {
    for (;;) {
        printf("%s", prompt);
        fflush(stdout);
        if (!fgets(line, LINE_SIZE, stdin)) {
            return 0;
        }

        if (!strchr(line, '\n') && !feof(stdin)) {
            int ch;
            do {
                ch = getchar();
            } while (ch != '\n' && ch != EOF);
            puts("Input too long. Try again.");
            continue;
        }

        size_t length = strlen(line);
        while (length > 0 && isspace((unsigned char)line[length - 1])) {
            line[--length] = '\0';
        }
        size_t start = strspn(line, " \t");
        memmove(line, line + start, length - start + 1);
        return 1;
    }
}

static int read_number(const char *prompt, int maximum) {
    char line[LINE_SIZE];
    while (read_line(prompt, line)) {
        char *end;
        long number = strtol(line, &end, 10);
        if (number >= 1 && number <= maximum && *end == '\0') {
            return (int)number;
        }
        printf("Enter a whole number from 1 to %d.\n", maximum);
    }
    return 0;
}

static void show_seats(const Seat seats[]) {
    int available = 0;
    puts("\nFront of bus");
    for (int i = 0; i < SEAT_COUNT; i++) {
        if (seats[i].passenger[0] == '\0') {
            printf("[%02d]", i + 1);
            available++;
        } else {
            printf("[XX]");
        }

        if ((i + 1) % 4 == 0 || i + 1 == SEAT_COUNT) {
            putchar('\n');
        } else {
            printf("%s", i % 4 == 1 ? "    " : " ");
        }
    }
    printf("[XX] = booked    Available: %d/%d\n", available, SEAT_COUNT);
}

static void show_ticket(int number, const Seat *seat) {
    puts("\nBus Ticket");
    printf("Seat: %02d\nPassenger: %s\n", number, seat->passenger);
}

static void book_seat(int number, Seat *seat) {
    if (seat->passenger[0] != '\0') {
        printf("Seat %02d is already booked.\n", number);
        return;
    }

    char name[LINE_SIZE];
    while (read_line("Passenger name: ", name)) {
        if (name[0] == '\0') {
            puts("Passenger name cannot be blank.");
            continue;
        }
        if (strlen(name) >= sizeof seat->passenger) {
            puts("Name too long. Enter a shorter name.");
            continue;
        }
        strcpy(seat->passenger, name);
        puts("Booking confirmed.");
        show_ticket(number, seat);
        return;
    }
}

static void cancel_booking(int number, Seat *seat) {
    char answer[LINE_SIZE];
    show_ticket(number, seat);
    if (read_line("Cancel this booking? (y/n): ", answer) &&
        (strcmp(answer, "y") == 0 || strcmp(answer, "Y") == 0)) {
        seat->passenger[0] = '\0';
        printf("Booking cancelled. Seat %02d is available.\n", number);
    } else {
        puts("Booking kept.");
    }
}

int main(void) {
    Seat seats[SEAT_COUNT] = {0};
    puts("Bus Ticket Reservation");
    puts("Bookings last until you exit.");
    show_seats(seats);

    for (;;) {
        puts("\n1. View seats    2. Book a seat    3. View ticket");
        puts("4. Cancel booking    5. Exit");
        int choice = read_number("Choice: ", 5);
        if (choice == 0 || choice == 5) {
            break;
        }
        if (choice == 1) {
            show_seats(seats);
            continue;
        }

        int number = read_number("Seat number: ", SEAT_COUNT);
        if (number == 0) {
            break;
        }
        Seat *seat = &seats[number - 1];
        if (choice == 2) {
            book_seat(number, seat);
        } else if (seat->passenger[0] == '\0') {
            printf("Seat %02d has no booking.\n", number);
        } else if (choice == 3) {
            show_ticket(number, seat);
        } else {
            cancel_booking(number, seat);
        }
    }
    return 0;
}
