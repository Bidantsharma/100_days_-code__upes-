#include <stdio.h>

int main() {
    FILE *fp;
    int num;
    int sum = 0, count = 0;

    fp = fopen("numbers.txt", "r");

    if(fp == NULL) {
        printf("File not found");
        return 1;
    }

    while(fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    printf("Sum = %d\n", sum);

    if(count > 0)
        printf("Average = %.2f", (float)sum / count);

    fclose(fp);

    return 0;
}