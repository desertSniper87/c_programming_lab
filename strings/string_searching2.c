#include <stdio.h>
#include <string.h>

int main(void) {
    char str[] = "I love Bangladesh"; // 17
    char sub_str[] = "Bangadesh";     // 10
    char s = 'B';

    int str_len = strlen(str);
    int sub_str_len = strlen(sub_str);

    printf("Str len: %d, Sub Str Len: %d\n", str_len, sub_str_len);
    // printf("found at %s\n", strrchr(str, s));

    if (strstr(str, sub_str) != NULL) {
        printf("not found");
    }

    // printf("Found at index %ld\n", strstr(str, sub_str) - str);

    for (int i = 0; i <= str_len - sub_str_len; i++) {
        int j;
        for (j = 0; j < sub_str_len; j++) {
            printf("i: %d j: %d\n", i, j);
            if (str[i + j] != sub_str[j]) {
                break;
            }
        }
        if (j == sub_str_len) {
            printf("Found at index %d\n", i);
        }
    }

    return 0;
}
