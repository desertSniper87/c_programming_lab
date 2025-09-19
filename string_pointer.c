#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *my_string = (char *) malloc(10 * sizeof(char));
    strcpy(my_string, "hello world");

    int * number;
    *number = 10;
    printf("%d\n", *number);

    printf("%s\n", my_string);
    return 0;
}
