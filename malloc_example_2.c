#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n;

    // Ask the user for the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Dynamically allocate memory for n elements

    arr = (int *)malloc(n * sizeof(int));

    // 1 byte for char, 4 bytes for int, 8 bytes for double

    for (int i = 0; i < n; i++) {
        arr[i] = i * 2;  // Assigning values
    }

    // Print the array
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);  // Remember to free the dynamically allocated memory
}
