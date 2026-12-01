#include <stdio.h>

int main() {
    long long bin, comp = 0, place = 1;
    int digits = 0;
    printf("Enter a binary number: ");
    scanf("%lld", &bin);

    long long temp = bin;
    while (temp > 0) {
        int bit = temp % 10;
        int flipped = (bit == 0) ? 1 : 0;
        comp += flipped * place;
        place *= 10;
        temp /= 10;
        digits++;
    }

    printf("1's complement: %0*lld\n", digits, comp);
    return 0;
}