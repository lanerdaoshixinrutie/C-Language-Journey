//IO learn.
//input and output.
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//keyboard,screen,disk files

int main() {
    // 1. Write to a file
    FILE *fp = fopen("hello.txt", "w");
    if (fp == NULL) {
        printf("Failed to open the file!\n");
        return 1;
    }
    fprintf(fp, "Hello, IO!\nThis is the second line\n");
    fclose(fp);  // Must close after writing

    // 2. Read from a file
    fp = fopen("hello.txt", "r");
    if (fp == NULL) {
        printf("Failed to open the file!\n");
        return 1;
    }
    char line[100];
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);  // Print line by line to the screen
    }
    fclose(fp);

    return 0;
}