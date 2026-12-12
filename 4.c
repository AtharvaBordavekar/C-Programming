
#include <stdio.h>
#include <string.h>

int main() {
    char password[20];
    char correct[] = "12345";
    int attempts = 0;

    while (attempts < 3) {
        printf("Enter password: ");
        scanf("%19s", password);

        if (strcmp(password, correct) == 0) {
            printf("Login Successful!\n");
            return 0;
        }
        else {
            printf("Incorrect Password!\n");
            attempts++;
        }
    }

    printf("Account Locked!\n");

    return 0;
}
