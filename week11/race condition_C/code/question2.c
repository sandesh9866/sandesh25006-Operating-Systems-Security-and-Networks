
#include <stdio.h>
#include <pthread.h>

char log_buffer[50];
int log_index = 0;

// Thread 1
void* thread1(void* arg) {
    for (int i = 0; i < 5; i++) {
        int index = log_index;
        log_buffer[index] = '1';
        log_index++;
    }
    return NULL;
}

// Thread 2
void* thread2(void* arg) {
    for (int i = 0; i < 5; i++) {
        int index = log_index;
        log_buffer[index] = '2';
        log_index++;
    }
    return NULL;
}

// Thread 3
void* thread3(void* arg) {
    for (int i = 0; i < 5; i++) {
        int index = log_index;
        log_buffer[index] = '3';
        log_index++;
    }
    return NULL;
}

int main() {
    pthread_t t1, t2, t3;

    // Create three threads
    pthread_create(&t1, NULL, thread1, NULL);
    pthread_create(&t2, NULL, thread2, NULL);
    pthread_create(&t3, NULL, thread3, NULL);

    // Wait for all threads
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    // Display final results
    printf("Final Log Buffer: %s\n", log_buffer);
    printf("Final Log Index: %d\n", log_index);

    return 0;
}

