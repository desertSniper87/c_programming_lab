#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int count;
    int *numbers;
    int largest;

    printf("How many numbers? ");
    scanf("%d", &count);


    numbers = (int *)malloc(count * sizeof(int));

    if (numbers == NULL) {
        printf("Memory allocation error!");
        exit(0);
    }


    for (int i = 0; i < count; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("Numbers entered: ");

    int sum = 0;

    for (int i = 0; i < count; i++) {
        printf("%d ", numbers[i]);
        sum = sum + numbers[i];
    }

    printf("The sum of the numbers entered is: %d\n", sum);
    printf("The average of the numbers entered is: %f\n", (float)sum / count);

    largest = numbers[0];
    for (int i = 0; i < count; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    free(numbers);

    printf("The largest number is: %d\n", largest);






}