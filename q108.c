#include <stdio.h>

int main() {
    int n, nums[100], answer[100];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for(int i = 0; i < n; i++) {
        answer[i] = 1;

        for(int j = 0; j < n; j++) {
            if(i != j)
                answer[i] *= nums[j];
        }
    }

    for(int i = 0; i < n; i++)
        printf("%d ", answer[i]);

    return 0;
}