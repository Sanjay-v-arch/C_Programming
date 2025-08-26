#include <stdio.h>

void custom_strcpy(char *dest, char *src) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main() {
    char source[100], destination[100];
    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);
    custom_strcpy(destination, source);
    printf("Copied string: %s", destination);
    return 0;
}
