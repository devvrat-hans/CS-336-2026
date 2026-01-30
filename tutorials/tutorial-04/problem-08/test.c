#include <stdio.h>
#include <stdlib.h>

int global_var = 100;
static int static_global = 200;

void public_func() {}

static void private_func() {}

void recurse(int depth) {
    int stack_var;
    if (depth > 0)
        recurse(depth - 1);
}

int main() {
    int *h1 = malloc(16);
    int *h3 = calloc(4, sizeof(int));
    printf("%d\n", global_var);
    recurse(3);
    getchar();
    return 0;
}