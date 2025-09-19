#include <stdio.h>
#include <string.h>

// Function to find student by exact name
int findStudent(char names[][30], int size, char *searchName) {
    for (int i = 0; i < size; i++) {
        if (strcmp(names[i], searchName) == 0) {
            return i; // Found student at index i
        }
    }
    return -1; // Student not found
}

// Function to find students with specific letters
void findStudentsWithLetter(char names[][30], int size, char *letters) {
    printf("Students with '%s' in their name:\n", letters);
    for (int i = 0; i < size; i++) {
        if (strstr(names[i], letters) != NULL) {
            printf("- %s\n", names[i]);
        }
    }
}

// Function to calculate and print averages
void calculateAverage(char names[][30], int grades[][3], int students) {
    printf("\nStudent Averages:\n");
    for (int i = 0; i < students; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += grades[i][j];
        }
        float average = sum / 3.0;
        printf("%s: %.1f\n", names[i], average);
    }
}

int main() {
    // Initialize student names array
    char studentNames[5][30] = {"Rahim", "Fatima", "Abdul", "Rashida", "Karim"};

    // Initialize grades array (5 students, 3 tests each)
    int grades[5][3] = {
        {85, 92, 78}, // Rahim's grades
        {90, 88, 95}, // Fatima's grades
        {76, 84, 89}, // Abdul's grades
        {88, 91, 85}, // Rashida's grades
        {93, 87, 94}  // Karim's grades
    };

    for (int i = 0; i < 5; i++) {
        printf("%s's Grade: ", studentNames[i]);
        for (int j = 0; j < 3; j++) {
            printf("%d ", grades[i][j]);
        }
        printf("\n");
    }

    // Search for specific student
    int index = findStudent(studentNames, 5, "Fatima");
    if (index != -1) {
        printf("Found %s at index %d\n", studentNames[index], index);
        printf("Her grades: %d, %d, %d\n", grades[index][0], grades[index][1],
               grades[index][2]);
    }

    // Find students with "Ra" in name
    findStudentsWithLetter(studentNames, 5, "Ra");

    // Calculate averages for all students
    calculateAverage(studentNames, grades, 5);

    return 0;
}
