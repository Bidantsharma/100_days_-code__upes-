#include <stdio.h>

int main() {
    char op;
    int a, b;
    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    switch (op) {
        case '+': printf("Result = %d\n", a + b); break;
        case '-': printf("Result = %d\n", a - b); break;
        case '*': printf("Result = %d\n", a * b); break;
        case '/':
            if (b != 0)
                printf("Result = %.2f\n", (float)a / b);
            else
                printf("Division by zero error\n");
            break;
        case '%':
            if (b != 0)
                printf("Remainder = %d\n", a % b);
            else
                printf("Modulo by zero error\n");
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}