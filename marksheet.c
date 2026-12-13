#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { SUBJECTS = 5, MAX_MARK = 100, PASS_MARK = 40 };

static int read_mark(int subject) {
    char line[128];

    for (;;) {
        printf("Subject %d (0-%d): ", subject, MAX_MARK);
        fflush(stdout);
        if (!fgets(line, sizeof line, stdin)) {
            return -1;
        }

        if (!strchr(line, '\n') && !feof(stdin)) {
            // Discard the rest of an overlong line before asking again.
            int ch;
            do {
                ch = getchar();
            } while (ch != '\n' && ch != EOF);
        } else {
            char *end;
            long mark = strtol(line, &end, 10);
            if (end != line && mark >= 0 && mark <= MAX_MARK &&
                end[strspn(end, " \t\r\n")] == '\0') {
                return (int)mark;
            }
        }
        printf("Enter a whole number from 0 to %d.\n", MAX_MARK);
    }
}

static const char *grade_for(double percentage) {
    if (percentage >= 90) return "A+";
    if (percentage >= 80) return "A";
    if (percentage >= 70) return "B";
    if (percentage >= 60) return "C";
    if (percentage >= 50) return "D";
    return "E";
}

int main(void) {
    int marks[SUBJECTS];
    int total = 0;
    int passed = 1;

    for (int i = 0; i < SUBJECTS; i++) {
        marks[i] = read_mark(i + 1);
        if (marks[i] < 0) {
            fprintf(stderr, "\nEnter marks for all %d subjects.\n", SUBJECTS);
            return 1;
        }
        total += marks[i];
        if (marks[i] < PASS_MARK) {
            passed = 0;
        }
    }

    int maximum = SUBJECTS * MAX_MARK;
    double percentage = 100.0 * total / maximum;

    printf("\nStudent Marksheet\n");
    printf("---------------------\n");
    for (int i = 0; i < SUBJECTS; i++) {
        printf("Subject %d   %3d / %d\n", i + 1, marks[i], MAX_MARK);
    }
    printf("---------------------\n");
    printf("Total       %3d / %d\n", total, maximum);
    printf("Percentage  %.2f%%\n", percentage);
    printf("Grade       %s\n", passed ? grade_for(percentage) : "F");
    printf("Result      %s\n", passed ? "PASS" : "FAIL");
    return 0;
}
