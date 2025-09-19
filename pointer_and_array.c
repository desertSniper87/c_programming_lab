#include <stdio.h>

int main(void) {
    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {6, 6, 6, 6, 6};
    printf("%d\n", sizeof(a));

    int *ptr = a;
    ptr = a;

    printf("%d\n", *ptr);
    ptr = b;

    printf("%d\n", *ptr);
    // printf("%d\n", a[0]);
    // printf("%d\n", *(a+7));




    // int b[5] = {10, 20, 30, 40, 50};
    // int *p = a; // p points to first element of a
    //
    // // Print the 3rd element of a (value: 3)
    // printf("%d\n", *(p + 2));
    //
    // p = b; // now p points to b
    // // Print the 3rd element of b (value: 30)
    // printf("%d\n", *(p + 2));

    int c[5] = {100, 200, 300, 400, 500};
    c = {12, 34, 56, 78, 90}; // Error: redefinition of array c
    return 0;
}
