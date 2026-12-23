#include <stdio.h>

struct Student {
    int id;
    char grade;
    char name[30];
};

int main() {

    // First student
    struct Student s1 = {101, 'A', "Sandesh"};

    // Second student
    struct Student s2 = {102, 'B', "Ram"};

    // Third student
    struct Student s3 = {103, 'A', "Hari"};

    // Display student details
    printf("Student 1: %d %c %s\n",
           s1.id, s1.grade, s1.name);

    printf("Student 2: %d %c %s\n",
           s2.id, s2.grade, s2.name);

    printf("Student 3: %d %c %s\n",
           s3.id, s3.grade, s3.name);

    return 0;
}
