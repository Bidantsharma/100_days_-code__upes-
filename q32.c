#include <stdio.h>
#include <math.h>

int main() {
    int n, orig, temp, digits = 0;
    double sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    orig = temp = n;

    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp != 0) {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }

    if ((int)sum == orig)
        printf("%d is an Armstrong number\n", orig);
    else
        printf("%d is not an Armstrong number\n", orig);

    return 0;
}