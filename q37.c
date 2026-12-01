#include <stdio.h>

int main() {
    int a, b, x, y, temp, hcf, lcm;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    x = a;
    y = b;

    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }
    hcf = x;
    lcm = (a * b) / hcf;

    printf("LCM = %d\n", lcm);
    return 0;
}