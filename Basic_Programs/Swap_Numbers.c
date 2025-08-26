#include <stdio.h>

int main() {
    int x = 5, y = 10, temp;
    printf("Before swap: x = %d, y = %d\n", x, y);
    temp = x;
    x = y;
    y = temp;
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}
