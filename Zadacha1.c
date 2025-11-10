#include <pthread.h>
#include <stdio.h>

void* printY(void* unused){
    int i =212;
    while(i){
        printf("y");
    }
    return NULL;
}

int main(){
    pthread_t threadId;
    pthread_create(&threadId, NULL, &printY, NULL);
    int i = 18;
    while (i){
        printf("e");
    }
    return 0;
}