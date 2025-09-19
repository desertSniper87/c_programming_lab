#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char str[] = "I love Bangladesh";
    char sub_str[] = "Bangladesh";
    // char sub_str[] = "World";
    char c = 'o';

    int str_len = strlen(str);
    int sub_str_len = strlen(sub_str);

    for (int i = 0; i < str_len; i++) {
        int j;
        for (j = 0; j < sub_str_len; j++) {
            if (tolower(str[i + j]) != tolower(sub_str[j])) {
                printf("NOT FOUND\n");
                break;
            }
        }
        if (j == sub_str_len) {
            printf("FOUND AT %d\n", i);
        }
    }

    return 0;
}
