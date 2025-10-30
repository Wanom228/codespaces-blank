#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid1 = fork();
    if (pid1 < 0) {
        fprintf(stderr, "Ошибка при создании процесса\n");
        return 1;
    } else if (pid1 == 0) {
        // Дочерний процесс
        printf("Я — ребенок, мой PID: [%d], уровень: потомок\n", getpid());
        pid_t pid2 = fork();
        if (pid2 < 0) {
            fprintf(stderr, "Ошибка при создании процесса\n");
            return 1;
        } else if (pid2 == 0) {
            // Внук
            printf("Я — внук, мой PID: [%d], уровень: внук\n", getpid());
        } else {
            printf("Я — потомок, мой PID: [%d], уровень: потомок\n", getpid());
        }
    } else {
        // Родительский процесс
        printf("Я — родитель, мой PID: [%d], уровень: родитель\n", getpid());
    }                                                                                                      
    return 0;      
}