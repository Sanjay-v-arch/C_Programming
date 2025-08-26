#include <stdio.h>
#include <ctype.h>

char checkChar(char c) {
    c = tolower(c);
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        return 'v'; // vowel
    else if ((c >= 'a' && c <= 'z'))
        return 'c'; // consonant
    else
        return 'n'; // neither
}

int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    char result = checkChar(ch);
    if (result == 'v')
        printf("%c is a vowel\n", ch);
    else if (result == 'c')
        printf("%c is a consonant\n", ch);
    else
        printf("%c is not an alphabet\n", ch);
    return 0;
}
