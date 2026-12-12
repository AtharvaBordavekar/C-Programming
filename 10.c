
#include <stdio.h>

int main() {
    int a[10][10], n, i, j;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nRotated matrix:\n");

    for (j = 0; j < n; j++) {
        for (i = n - 1; i >= 0; i--) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
