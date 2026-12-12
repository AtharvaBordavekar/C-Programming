
#include <stdio.h>

int main() {
    int a[4][4], i, j;
    int sum = 0, d1 = 0, d2 = 0;

    printf("Enter 16 matrix elements:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMatrix:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d\t", a[i][j]);

            sum += a[i][j];

            if (i == j)
                d1 += a[i][j];

            if (i + j == 3)
                d2 += a[i][j];
        }
        printf("\n");
    }

    printf("\nSum of all elements = %d", sum);
    printf("\nPrimary diagonal sum = %d", d1);
    printf("\nSecondary diagonal sum = %d", d2);
    printf("\nSum of both diagonals = %d", d1 + d2);

    return 0;
}
