
#include <stdio.h>

int main() {
    int a[100], n, i, j, temp;
    int choice, key, low, high, mid, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("\n1. Bubble Sort");
    printf("\n2. Selection Sort");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        for (i = 0; i < n - 1; i++) {
            for (j = 0; j < n - i - 1; j++) {
                if (a[j] > a[j + 1]) {
                    temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
    }
    else if (choice == 2) {
        for (i = 0; i < n - 1; i++) {
            int min = i;

            for (j = i + 1; j < n; j++) {
                if (a[j] < a[min])
                    min = j;
            }

            temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }
    else {
        printf("Invalid choice");
        return 0;
    }

    printf("\nSorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = (low + high) / 2;

        if (a[mid] == key) {
            found = 1;
            break;
        }
        else if (key < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    if (found)
        printf("Element found at position %d", mid + 1);
    else
        printf("Element not found");

    return 0;
}
