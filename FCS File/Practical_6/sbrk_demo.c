/* sbrk_demo.c - Moving the Heap Program Break */
#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

int main() {
    void *current_brk = sbrk(0);
    printf("[START] Current Program Break: %p\n", current_brk);

    intptr_t increment = 131072; // 128 KB

    void *prev_brk = sbrk(increment);
    void *new_brk = sbrk(0);

    printf("[AFTER sbrk(+128KB)]\n Previous Break : %p\n New Break = %p\n Address Offset : %ld bytes\n",
           prev_brk, new_brk, (char *)new_brk - (char *)prev_brk);

    sbrk(-increment);

    printf("[RESTORED] Program Break: %p\n", sbrk(0));

    return 0;
}
