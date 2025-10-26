/*
Name: [Ali Hassnain]
Registration Number: [23-NTU-CS-1134]
Task Title: Thread Return Values (Factorial)
*/

#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

// Thread function to compute factorial
void* computeFactorial(void* arg) {
    int n = *(int*)arg;
    long long* result = malloc(sizeof(long long)); // memory for result
    *result = 1;

    for (int i = 1; i <= n; i++) {
        *result *= i;
    }

    pthread_exit((void*)result); // return pointer to result
}

int main() {
    pthread_t tid;
    int num;
    long long* factorial;

    printf("Enter a number: ");
    scanf("%d", &num);

    pthread_create(&tid, NULL, computeFactorial, &num);
    pthread_join(tid, (void**)&factorial);

    printf("Factorial of %d = %lld\n", num, *factorial);
    printf("Main thread: Work completed.\n");

    free(factorial); // free allocated memory
    return 0;
}
