#include <stdio.h>

int main() {
    int n, first, last, temp, power = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 10) {
        printf("Swapped number: %d\n", n);
        return 0;
    }

    last = n % 10;
    temp = n;
    while (temp >= 10) {
        temp /= 10;
        power *= 10;
    }
    first = temp;

    int middle = (n % power) / 10;
    int swapped = last * power + middle * 10 + first;

    printf("Swapped number: %d\n", swapped);
    return 0;
}