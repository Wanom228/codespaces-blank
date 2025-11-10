#include <pthread.h>
#include <stdio.h>

void* division(void* unused){
    int x = 18;
    int y = 6;
    int i = 8;
        while (i){
    if(y != 0){
        int div = x/y;
        printf("%d",div);
    }
    }
    return NULL;
}

void* amount(void* unused){
    int x = 21;
    int y = 23;
    int i = 12;
    while (i){
        int sum = x + y;
        printf("%d",sum);
    }

    return NULL;
}

int main(){
    pthread_t threadId;
    pthread_create(&threadId, NULL, &division, NULL);
    pthread_create(&threadId, NULL, &amount, NULL);
    int i = 7;
    while (i){
    if((i/2)%10 == 0){
        printf("число чётное");
    }
    else{
        printf("Число не чётное");
    }
}
    return 0;
}