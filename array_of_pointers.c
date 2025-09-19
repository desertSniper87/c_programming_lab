#include <stdio.h>

char * string = "Hello World";
char string2[] = {'H', 'e', 'l', 'l', 'o'};

char *p[] = {
    "Input exceeds field width",
    "Out of range",
    "Printer not turned on",
    "Paper out",
    "Disk full",
    "Disk write error"
 };


int main() {
    int err_num;
    printf("Please enter the error code(0-5): ");
    scanf("%d", &err_num);
    printf("%s", p[err_num]);
}
