#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int rollno;
    float marks;
} student1, student2;

struct Student createStudent(char name[], int roll, float marks) {
    struct Student s;
    strcpy(s.name, name);
    s.rollno = roll;
    s.marks = marks;
    return s;
}

void printStudent(struct Student s) {
    printf("Name: %s, Roll: %d, Marks: %.1f\n", s.name, s.rollno, s.marks);
}


int main() {
    strcpy(student1.name, "Torsho");
    student1.rollno = 10;
    student1.marks = 50.5;

    strcpy(student2.name, "Rahim");
    student2.rollno = 20;
    student2.marks = 45;

    printf("Student name: %s\n", student1.name);
    printf("Student roll: %d\n", student1.rollno);
    printf("Student marks: %.2f\n", student1.marks);

    struct Student class_captain;
    strcpy(class_captain.name, "Captain");
    class_captain.rollno = 1;
    class_captain.marks = 1.5;

    printf("Class captain: %s\n", class_captain.name);
    printf("Class captain rollno: %d\n", class_captain.rollno);
    printf("Class captain marks: %.2f\n", class_captain.marks);

    struct Student student4 = {"Alice", 20, 5.5};
    printf("Student name: %s\n", student4.name);
    printf("Student rollno: %d\n", student4.rollno);
    printf("Student marks: %.2f\n", student4.marks);

    struct Student student5 = {"Charlie"};
    printf("Student name: %s\n", student5.name);
    printf("Student rollno: %d\n", student5.rollno);
    printf("Student marks: %.2f\n", student5.marks);

    struct Student student[30];
    strcpy(student[0].name, "Alice");
    strcpy(student[1].name, "Charlie");
    student[0].rollno = 10;
    student[1].rollno = 20;

    printf("Student name: %s\n", student[0].name);
    printf("Student rollno: %d\n", student[0].rollno);

    for (int i=0; i<30; i++) {
        printf("Student name: %s, rollno: %d, marks: %.2f\n", student[i].name, student[i].rollno, student[i].marks);
    }

    typedef struct {
        char name[50];
        char subject[50];
    } Teacher;

    Teacher teacher = {"Torsho", "C_Programming"};
    printf("Teacher name: %s, subject: %s\n", teacher.name, teacher.subject);

    printStudent(student1);
    struct Student student6 = createStudent("Bob", 20, 5.5);

    printStudent(student6);

    struct Student *ptr = &student6;

    printf("%s\n", ptr->name);
    printf("%d\n", ptr->rollno);

    (*ptr).rollno = 100;
    printf("%s\n", (*ptr).rollno);
}
