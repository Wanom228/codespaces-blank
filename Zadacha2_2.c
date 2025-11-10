#include <pthread.h>
#include <stdio.h>

int count = 0;

void* SumCount1(void* unused){
    int i =1000000;
    while (i){
        count++;
        i--;
    }
    return NULL;
}

void* SumCount2(void* unused){
    int i =1000000;
    while (i){
        count++;
        i--;
    }
    return NULL;
}

int main(){
    pthread_t threadId;
    pthread_create(&threadId, NULL, &SumCount1, NULL);
    pthread_create(&threadId, NULL, &SumCount2, NULL);
    pthread_join(threadId, NULL);
    printf("%d", count);
    return 0;
}