#include <stdio.h>

int main() {
    int n, digit, prod = 1, hasOdd = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0) n = -n;

    while (n != 0) {
        digit = n % 10;
        if (digit % 2 != 0) {
            prod *= digit;
            hasOdd = 1;
        }
        n /= 10;
    }

    if (hasOdd)
        printf("Product of odd digits = %d\n", prod);
    else
        printf("No odd digits found\n");

    return 0;
}