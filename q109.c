#include <stdio.h>

int main() {
    int n, k, arr[100];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &k);

    int maxSum = 0;

    for(int i = 0; i < k; i++)
        maxSum += arr[i];

    int sum = maxSum;

    for(int i = k; i < n; i++) {
        sum = sum + arr[i] - arr[i-k];

        if(sum > maxSum)
            maxSum = sum;
    }

    printf("%d", maxSum);

    return 0;
}