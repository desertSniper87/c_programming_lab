#include <stdio.h>

// Function prototype
float calculateFare(float distance) {
    if (distance <= 0) {
        return 0;
    }
    return 20 + (distance - 1) * 15;
}

int main() {
    float d;
    printf("Enter Distance in KM\n");
    scanf("%f", &d);

    printf("Fare = %f\n", calculateFare(d));
    return 0;
}

// Function definition
// int calculateFare(int distance) {
// }
