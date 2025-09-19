#include <stdio.h>

int main() {
    // Given array of 5 temperatures
    float temps[] = {72.5, 68.0, 75.2, 71.8, 69.3};


    float *ptr = temps;

    temps[3] = 10.00;
    *(temps+3) = 10.00;

    for (int i = 0; i < 5; i++) {
        printf("Day %d Original temperatures: %.2f\n", i+1,  *(ptr+i));
    }

    float * ptr1 = temps;
    float highest = 0.0f;

    for (int i = 0; i < 5; i++) {
        if (*(ptr1+i) > highest) {
            highest = *(ptr+i);
        }
    }



    printf("Highest temperature: %.2f\n", highest);




    return 0;
}
