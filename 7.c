 //find the second-largest element in an array using pointers.
 #include <stdio.h>
int main() {
    int arr[100], n, i, *ptr, largest, second_largest;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    ptr = arr;
    largest = *ptr;
    second_largest = *ptr;
    for (i = 1; i < n; i++) {
        if (*(ptr + i) > largest) {
            second_largest = largest;
            largest = *(ptr + i);
        } else if (*(ptr + i) > second_largest && *(ptr + i) != largest) {
            second_largest = *(ptr + i);
        }
    }
    if (second_largest == largest) {
        printf("There is no second-largest element in the array.\n");
    } else {
        printf("The second-largest element in the array is: %d\n", second_largest);
    }
    return 0;
}