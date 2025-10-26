/*
Name: [Ali Hassnain]
Registration Number: [23-NTU-CS-1134]
Task Title: Struct-Based Thread Communication
*/

#include <stdio.h>
#include <pthread.h>
#include <string.h>

typedef struct {
    int student_id;
    char name[50];
    float gpa;
} Student;

// Thread function for student info
void* studentInfo(void* arg) {
    Student* s = (Student*)arg;
    printf("\nStudent ID: %d\n", s->student_id);
    printf("Name: %s\n", s->name);
    printf("GPA: %.2f\n", s->gpa);

    if (s->gpa >= 3.5)
        printf("Status: Dean’s List ✅\n");
    else
        printf("Status: Not on Dean’s List ❌\n");

    pthread_exit(NULL);
}

int main() {
    pthread_t threads[3];
    Student students[3] = {
        {101, "Ali", 3.8},
        {102, "hassnain", 3.2},
        {103, "Ahmed", 3.6}
    };

    printf("=== Student Database System ===\n");

    // Create threads for each student
    for (int i = 0; i < 3; i++) {
        pthread_create(&threads[i], NULL, studentInfo, &students[i]);
    }

    // Wait for threads to finish
    for (int i = 0; i < 3; i++) {
        pthread_join(threads[i], NULL);
    }

    // Count Dean’s List students
    int deanCount = 0;
    for (int i = 0; i < 3; i++) {
        if (students[i].gpa >= 3.5)
            deanCount++;
    }

    printf("\nTotal students on Dean’s List: %d\n", deanCount);
    printf("Main thread: Work completed.\n");

    return 0;
}
