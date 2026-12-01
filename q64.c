#include <stdio.h>
#include <stdlib.h>

int main() {
    long long num;
    int freq[10] = {0};
    printf("Enter an integer: ");
    scanf("%lld", &num);

    num = llabs(num);
    if (num == 0) freq[0] = 1;

    while (num > 0) {
        freq[num % 10]++;
        num /= 10;
    }

    int maxDigit = 0;
    for (int i = 1; i < 10; i++) {
        if (freq[i] > freq[maxDigit]) {
            maxDigit = i;
        }
    }

    printf("Most frequent digit: %d (occurs %d times)\n", maxDigit, freq[maxDigit]);
    return 0;
}