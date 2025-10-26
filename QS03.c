/*
Name: [Ali Hassnain]
Registration Number: [23-NTU-CS-1134]
Task Title: Number Info Thread
*/

#include <stdio.h>
#include <pthread.h>

// Thread function to display number info
void* numberInfo(void* arg) {
    int num = *(int*)arg;
    printf("Thread: Number = %d\n", num);
    printf("Thread: Square = %d\n", num * num);
    printf("Thread: Cube   = %d\n", num * num * num);
    pthread_exit(NULL);
}

int main() {
    pthread_t tid;
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    // Create thread and pass number
    pthread_create(&tid, NULL, numberInfo, &number);
    pthread_join(tid, NULL); // Wait for thread to complete

    printf("Main thread: Work completed.\n");
    return 0;
}
