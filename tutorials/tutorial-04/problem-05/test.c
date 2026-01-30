#include <stdio.h>
#include <stdlib.h>

int global_init = 10; // (1)
int global_uninit; // (2)
const int read_only_var = 100; // (3)

void function() {
    static int static_init = 5; // (4)
    static int static_uninit; // (5)
    int local_var = 20; // (6)
    char *msg = "Hello"; // (7) points to (8)
    int *ptr = malloc(4); // (9) points to (10)
}