#include <stdio.h>

int main(void) {
    double first, second, result;
    char op, extra;
    char line[128];

    printf("Enter a calculation (e.g. 12 + 8): ");
    if (!fgets(line, sizeof line, stdin) ||
        sscanf(line, "%lf %c %lf %c", &first, &op, &second, &extra) != 3) {
        printf("Enter two numbers and one operator.\n");
        return 1;
    }

    switch (op) {
        case '+':
            result = first + second;
            break;
        case '-':
            result = first - second;
            break;
        case '*':
            result = first * second;
            break;
        case '/':
            if (second == 0) {
                printf("Cannot divide by zero.\n");
                return 1;
            }
            result = first / second;
            break;
        default:
            printf("Use +, -, * or /.\n");
            return 1;
    }

    printf("Result: %.10g\n", result);
    return 0;
}
