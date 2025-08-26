#include <stdio.h>

void testReturn(int n) {
    if (n == 0) {
        printf("n is zero, returning early.\n");
        return;
    }
    printf("n is non-zero: %d\n", n);
}

int main() {
    testReturn(0);
    testReturn(5);
    return 0;
}
