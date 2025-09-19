#include <stdlib.h>
#include <string.h>

#include "stdio.h"

int main(void) {
    int *a = (int *) malloc(5 * sizeof(int));
    *a = 1;
    printf("%d\n", *a);
    free(a);



    // *a = 1;
    //
    // printf("%d\n", *a);
    // free(a);

    char *my_string = malloc(sizeof(char) * 3);
    // char *my_string = malloc(3);
    *my_string = 'a';
    *(my_string + 1) = 'b';
    *(my_string + 2) = '\0';



    // printf("%s\n", my_string);
    // free(my_string);
    //
    // printf("%s\n", my_string);



    return 0;
}
