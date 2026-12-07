#include <stdio.h>
#include "calc.h"

int main() {
    printf("Welcome to main (User: gursharan)\n");

    printf("Sum is: %d | Sub is: %d | Mul is: %d\n",
           add(3,4), sub(3,2), mul(3,2));

    return 0;
}
