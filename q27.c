#include <stdio.h>

int main() {
    int n;
    unsigned long long prod = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        prod *= i;
    }
    printf("Product = %llu\n", prod);
    return 0;
}