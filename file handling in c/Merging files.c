//C Program to merge contents of two files into a third file
#include <stdio.h>

int main() {
    FILE *file1, *file2, *mergedFile;
    char ch;

    // Open the first file in read mode
    file1 = fopen("emp.txt", "r");
    

    // Open the second file in read mode
    file2 = fopen("des.txt", "r");
    

    // Open the third file in write mode
    mergedFile = fopen("merged_file.txt", "w");

    // Copy contents of file1 to merged file
    while ((ch = fgetc(file1)) != EOF) {
        fputc(ch, mergedFile);
    }

    // Copy contents of file2 to merged file
    while ((ch = fgetc(file2)) != EOF) {
        fputc(ch, mergedFile);
    }

    // Close all files
    fclose(file1);
    fclose(file2);
    fclose(mergedFile);

    printf("Files merged successfully.\n");

    return 0;
}

