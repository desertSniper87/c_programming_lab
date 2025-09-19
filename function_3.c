#include <stdio.h>

int compute_sum(int n) {
    printf("Inside function, received: %d\n", n);
    n = n + 1;  // This only changes the copy
    printf("Inside function, modified to: %d\n", n);
    return n;
}

int main() {
    int original = 3;

    printf("Original before: %d\n", original);      // Prints 3
    int result = compute_sum(original);
    printf("Function returned: %d\n", result);      // Prints 4
    printf("Original after: %d\n", original);       // Still prints 3!

    return 0;
}