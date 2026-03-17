#include <stdio.h>
#include <pthread.h>

void *calculate_square(void *arg) {
    int number = *(int *)arg;
    int result = number * number;
    
    printf("Square of %d is %d\n", number, result);
    
    return NULL;
}

int main() {
    pthread_t t1, t2, t3, t4;
    int nums[] = {5, 10, 15, 20};
    
    printf("Creating threads to calculate squares...\n\n");
    
    pthread_create(&t1, NULL, calculate_square, &nums[0]);
    pthread_create(&t2, NULL, calculate_square, &nums[1]);
    pthread_create(&t3, NULL, calculate_square, &nums[2]);
    pthread_create(&t4, NULL, calculate_square, &nums[3]);
    
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);
    pthread_join(t4, NULL);
    
    printf("\nDone!\n");
    
    return 0;
}
