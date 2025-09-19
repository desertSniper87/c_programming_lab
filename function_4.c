#include <stdio.h>
#include <math.h>

void squareInPlace(int *y) {        // *y means "pointer to int"
    printf("Received address, value at address: %d\n", *y);
    *y = (*y) * (*y);               // *y means "value at address y"
    printf("Modified value at address to: %d\n", *y);
}

int main() {
    int number = 6;

    printf("%.2f", pow(2, 6));

    printf("Original: %d\n", number);
    squareInPlace(&number);         // &number means "address of number"
    printf("After function: %d\n", number);

    return 0;
}