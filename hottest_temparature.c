#include <stdio.h>

int main() {
    // Given array of 5 temperatures
    float temps[] = {72.5, 68.0, 75.2, 71.8, 69.3};
    int size = 5;

    // Create a pointer to work with the array
    float *ptr = temps;  // Points to the first element

    printf("=== Temperature Checker Using Pointers ===\n\n");

    // 1. Show all temperatures using a pointer
    printf("All temperatures:\n");
    for (int i = 0; i < size; i++) {
        printf("Temperature %d: %.2f°F\n", i + 1, *(ptr + i));
    }

    // 2. Find the hottest temperature using a pointer
    float *hottest_ptr = ptr;  // Start with first temperature

    for (int i = 1; i < size; i++) {
        if (*(ptr + i) > *hottest_ptr) {
            hottest_ptr = ptr + i;  // Update pointer to hottest temperature
        }
    }

    printf("\nHottest temperature: %.1f°F\n", *hottest_ptr);
    printf("Found at position: %ld\n", hottest_ptr - ptr + 1);

    // 3. Change one temperature using a pointer
    printf("\nChanging temperature at position 2 from %.1f°F to 70.0°F\n", *(ptr + 1));
    *(ptr + 1) = 70.0;  // Change the second temperature

    // Show updated temperatures
    printf("\nUpdated temperatures:\n");
    for (int i = 0; i < size; i++) {
        printf("Temperature %d: %.1f°F\n", i + 1, *(ptr + i));
    }

    // Demonstrate different ways to access array elements with pointers
    printf("\n=== Bonus: Different pointer notations ===\n");
    printf("First temperature using different notations:\n");
    printf("ptr[0] = %.1f°F\n", ptr[0]);           // Array notation with pointer
    printf("*ptr = %.1f°F\n", *ptr);               // Dereferencing
    printf("*(ptr + 0) = %.1f°F\n", *(ptr + 0));   // Pointer arithmetic

    return 0;
}
