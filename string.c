#include <stdio.h>
#include <string.h>

int main() {
    char firstName[50] = "Samidhya";
    char lastName[50] = "Sarker";
    // char fullname[50];

    // strcpy(fullname, firstName);
    strcat(firstName, " ");
    strcat(firstName, lastName);

    printf("%s\n", firstName);

    return 0;
}
