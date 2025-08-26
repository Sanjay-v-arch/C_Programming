#include <stdio.h>

int custom_strlen(char str[]) {
    int length = 0;
    while(str[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Length of string: %d\n", custom_strlen(str) - 1); // subtract 1 for newline from fgets
    return 0;
}
