#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char str[] = "racecar";
    printf("Length %d\n", strlen(str));

    int left = 0;
    int right = strlen(str) - 1;

    // int i = 0;
    // while (i < 5) {
    //     printf("%d\n", i);
    //     i++;
    // }

    while (left < right) {
        if (str[left] != str[right]) {
            return 0;
        }
        left++;
        right--;
    }

    printf("%s is a palindrome\n", str);
    return 0;
}
