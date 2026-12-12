#include <stdio.h>
int main() {
    int seconds, hours, minutes, remaining;
    printf("Enter seconds: ");
    scanf("%d", &seconds);
    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    remaining = seconds % 60;
    printf("%d hours %d minutes %d seconds",
           hours, minutes, remaining);
    return 0;
}
