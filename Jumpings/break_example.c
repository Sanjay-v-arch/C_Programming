#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("Breaking loop at i = %d\n", i);
            break;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
