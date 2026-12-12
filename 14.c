
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, characters = 0, words = 0, lines = 0;
    int inWord = 0, last = '\n';

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Unable to open file!");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch)) {
            inWord = 0;
        }
        else if (!inWord) {
            words++;
            inWord = 1;
        }

        last = ch;
    }

    if (characters > 0 && last != '\n')
        lines++;

    printf("\nCharacters = %d", characters);
    printf("\nWords = %d", words);
    printf("\nLines = %d", lines);

    fclose(fp);

    return 0;
}
