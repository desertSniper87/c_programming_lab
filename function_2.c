#include <stdio.h>

float calculateAverage(float numbers[], int size) {
    float sum = 0;
    for (int i = 0; i < size; i++) {
        sum += (float) numbers[i];

    }
    return (float) sum / (float) size;
}

float findMax(float arr[], int size) {
    float max = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    float numbers[] = {3, 5, 7, 9, 1};
    int n = 5;
    char * names[2] = {"ABC", "DEF"};




    // printf("%f\n", calculateAverage(numbers, n));
    printf("%f\n", findMax(numbers, n));

}

