/* 2. exec_demo.c - Replacing Child Image with execlp() */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    if (fork() == 0) {
        printf("[CHILD] Replacing process image with 'ls -l'...\n");
        execlp("ls", "ls", "-l", NULL);
        perror("execlp failed");
        exit(EXIT_FAILURE);
    } else printf("[PARENT] Child spawned. Parent continuing execution...\n");

    return 0;
}
