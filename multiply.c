#include <stdio.h>

char *greet(char *name) {
    static char buffer[256];
    snprintf(buffer, sizeof(buffer), "Hello %s!", name);
    return buffer;
}

void printThreeTimes(int number) {
    printf("%d\n", number);
    printf("%d\n", number);
    printf("%d\n", number);
}

int main() {
    printThreeTimes(10);
    printf("%s\n", greet("Bob"));
    return 0;
}
