#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
    pid_t pid = fork();

    if(pid < 0) {
        printf(stderr, "Ошибка при создании процесса\n");
        return 1;
    }else if(pid == 0){
        //Дочерний
        printf("Привет, мир!\n");
    }else{
        //Родительский
        printf("Привет, мир!\n");
        printf("Я - родительский процесс\n");
    }
    return 0;
}