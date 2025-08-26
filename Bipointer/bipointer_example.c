#include <stdio.h>

int main() {
    int var = 10;
    int *ptr = &var;
    int **biptr = &ptr;

    printf("Value of var = %d\n", var);
    printf("Value via ptr = %d\n", *ptr);
    printf("Value via biptr = %d\n", **biptr);

    // Modify var using bipointer
    **biptr = 20;
    printf("New value of var = %d\n", var);

    return 0;
}
