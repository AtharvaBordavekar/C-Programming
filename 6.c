
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char str[100], temp;
    int i, j, n;
    int vowels = 0, consonants = 0;
    int numbers = 0, special = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    // Count vowels, consonants, numbers and special characters
    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower((unsigned char)str[i]);

        if (isalpha((unsigned char)str[i])) {
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
        else if (isdigit((unsigned char)str[i])) {
            numbers++;
        }
        else if (!isspace((unsigned char)str[i])) {
            special++;
        }
    }

    printf("\nVowels = %d", vowels);
    printf("\nConsonants = %d", consonants);
    printf("\nNumbers = %d", numbers);
    printf("\nSpecial characters = %d", special);

    // Randomly scramble the string
    n = strlen(str);
    srand(time(NULL));

    for (i = n - 1; i > 0; i--) {
        j = rand() % (i + 1);

        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("\nScrambled string = %s\n", str);

    return 0;
}
