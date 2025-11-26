//C Program to copy contents of one file to another file
#include <stdio.h>

int main() {
    FILE *sf, *df;
    char ch;

    // Open the source file in read mode
    sf = fopen("emp.txt", "r");
    if (sf == NULL) {
        printf("Unable to open source file.\n");
        return 1;
    }

    // Open the destination file in write mode
    df = fopen("des.txt", "w");
    if (df == NULL) {
        printf("Unable to create destination file.\n");
        fclose(sf);
        return 1;
    }

    // Copy contents character by character
    while ((ch = fgetc(sf)) != EOF) {
        fputc(ch, df);
    }

    // Close the files
    fclose(sf);
    fclose(df);

    printf("File copied successfully.\n");

    return 0;
}

