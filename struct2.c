#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    int rollno;
    float marks;
} student1;

void printStudent(struct Student student) {
    printf("Student Name: %s, age: %d, rollNo: %d, marks: %.2f\n", student.name, student.age, student.rollno, student.marks);
}

struct Student getStudent(char name[], int age, int rollno) {
    struct Student student;
    strcpy(student.name, name);
    student.age = age;
    student.rollno = rollno;
    return student;
}

int main() {
    struct Student student1[50];
    // struct Student student2;

    strcpy(student1[0].name, "John");
    student1[0].age = 18;
    student1[0].rollno = 10;
    student1[0].marks = 25.5;

    printStudent(student1[0]);

    struct Student student2 = {"Torsho"};
    struct Student student3 = getStudent("John", 18, 10);

    struct Student * ptr = &student3;
    printf("%s\n", ptr->name);

    printStudent(student3);

    printf("Student Name: %s, age: %d, rollNo: %d, marks: %.2f\n", student2.name, student2.age, student2.rollno, student2.marks);

}