#include <stdio.h>
#include <stdlib.h> // Required for malloc() and free()

int main() {
    int *arr;  // 1. Declare a pointer to an integer
    int n = 5; // The number of elements we want in our array

    // 2. Allocate memory for 5 integers
    // malloc returns a void pointer, so we cast it to (int *)
    arr = (int *)malloc(n * sizeof(int));

    // 3. Check if memory allocation was successful
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit with an error code
    }

    printf(
        "Memory allocated successfully. You can now use 'arr' as an array.\n");

    // 4. Use the pointer like an array to store and access values
    for (int i = 0; i < n; i++) {
        arr[i] = i * 10; // Assign a value
    }

    // Print the elements
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 5. Free the allocated memory when you are done with it
    free(arr);
    arr = NULL; // Good practice to avoid dangling pointers

    return 0;
}
