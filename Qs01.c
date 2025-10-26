/*
Name: [Ali Hassnain]
Registration Number: [23-NTU-CS-1134]
Task Title: Thread Information Display
*/

#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <stdlib.h>

#define NUM_THREADS 5

void* threadFunction(void* arg) {
    int threadNum = *(int*)arg;
    printf("Thread %d: Started (Thread ID: %lu)\n", threadNum, pthread_self());

    // Sleep for random time between 1–3 seconds
    int sleepTime = (rand() % 3) + 1;
    sleep(sleepTime);

    printf("Thread %d: Completed after %d seconds.\n", threadNum, sleepTime);
    pthread_exit(NULL);
}

int main() {
    pthread_t threads[NUM_THREADS];
    int threadNums[NUM_THREADS];
    srand(time(NULL));  // Seed for random sleep times

    for (int i = 0; i < NUM_THREADS; i++) {
        threadNums[i] = i + 1;
        pthread_create(&threads[i], NULL, threadFunction, &threadNums[i]);
    }

    // Wait for all threads to complete
    for (int i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    printf("All threads have finished execution.\n");
    return 0;
}
