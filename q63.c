#include <stdio.h>

int main() {
    int n1, n2;
    printf("Enter size of first and second array: ");
    scanf("%d %d", &n1, &n2);
    int a[n1], b[n2], merged[n1 + n2];

    printf("Enter %d elements for first array:\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
        merged[i] = a[i];
    }

    printf("Enter %d elements for second array:\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
        merged[n1 + i] = b[i];
    }

    printf("Merged array: ");
    for (int i = 0; i < n1 + n2; i++) printf("%d ", merged[i]);
    return 0;
}