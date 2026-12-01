#include <stdio.h>

int main() {
    FILE *source, *destination;
    char sourceName[50], destinationName[50];
    char ch;

    scanf("%s", sourceName);
    scanf("%s", destinationName);

    source = fopen(sourceName, "r");
    destination = fopen(destinationName, "w");

    if(source == NULL || destination == NULL) {
        printf("Error opening file");
        return 1;
    }

    while((ch = fgetc(source)) != EOF) {
        fputc(ch, destination);
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully to %s", destinationName);

    return 0;
}