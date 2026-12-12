#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
int main() {
    char str[100];
    int i,n,j,temp, vowels = 0, consonants = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; i < strlen(str); i++) {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') {
            vowels++;
        } else if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            consonants++;
        }
    }
    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);


        n = strlen(str);
    srand(time(NULL));

    for (i = n - 1; i > 0; i--) {
        j = rand() % (i + 1);

        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("Scrambled string = %s\n", str);

    return 0;
}