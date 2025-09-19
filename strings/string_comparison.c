#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "appleee";
    char str2[] = "canana";

    int result = strcmp(str1, str2);
    printf("%d\n", result);

    if (result < 0)
        printf("str1 is shorter than str2\n");
    else if (result > 0)
        printf("str1 is longer after str2\n");
    else
        printf("str1 is equal to str2\n");
    return 0;
}
