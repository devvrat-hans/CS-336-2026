#include <stdio.h>
#include <stdlib.h>

void recurse(int depth) {
    int stack_var;
    printf("Stack: depth=%d, stack_var=%p\n", depth, &stack_var);
    if (depth > 0)
        recurse(depth - 1);
}

int main() {
    // Allocate memory using malloc
    int *h1 = malloc(16);
    // Allocate memory using calloc
    int *h2 = calloc(4, sizeof(int));
    // Allocate another heap block
    int *h3 = malloc(8);
    // Print heap addresses
    printf("Heap: h1=%p, h2=%p, h3=%p\n", h1, h2, h3);
    // Reallocate one block using realloc
    h3 = realloc(h3, 16);
    printf("After realloc: h3=%p\n", h3);
    // Recurse
    recurse(5);
    /* ---- DO NOT REMOVE THIS LINE ---- */
    getchar(); // pause execution for memory inspection
    // Free all allocated memory
    free(h1);
    free(h2);
    free(h3);
    return 0;
}