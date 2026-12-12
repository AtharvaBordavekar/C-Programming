
#include <stdio.h>
#include <string.h>

void compress(char str[], int index) {

    if (str[index] == '\0')
        return;

    int count = 1;

    while (str[index] == str[index + count] &&
           str[index + count] != '\0') {
        count++;
    }

    printf("%c%d", str[index], count);

    compress(str, index + count);
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Compressed string: ");

    compress(str, 0);

    return 0;
}
