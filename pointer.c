#include <stdio.h>
#include <stdlib.h>

int main() {
    float x = 108.9;

    float * ptr = &x;

    printf("%f\n", x);
    printf("%f\n", *ptr);

    return 0;
}
