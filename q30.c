#include <stdio.h>

int main() {
    int n, rem;
    long long bin = 0, place = 1;
    printf("Enter a decimal number: ");
    scanf("%d", &n);

    while (n > 0) {
        rem = n % 2;
        bin += rem * place;
        place *= 10;
        n /= 2;
    }
    printf("Binary = %lld\n", bin);
    return 0;
}