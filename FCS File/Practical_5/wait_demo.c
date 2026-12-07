/* 3. wait_demo.c - Parent-Child Synchronization */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int status;
    pid_t pid = fork();

    if (pid == 0) { sleep(2); exit(42); }
    else {
        pid_t terminated = wait(&status);

        if (WIFEXITED(status))
            printf("[PARENT] Child PID %d finished normally with exit code: %d\n",
                   terminated, WEXITSTATUS(status));
    }

    return 0;
}
