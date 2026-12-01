#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    char ch;

    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL) {
        printf("Error: File does not exist!");
        return 0;
    }

    printf("File opened successfully.\n");

    while((ch = fgetc(fp)) != EOF)
        printf("%c", ch);

    fclose(fp);

    return 0;
}