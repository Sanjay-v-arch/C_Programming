#include <stdio.h>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b) {
    if (b == 0) {
        printf("Cannot divide by zero.\n");
        return 0;
    }
    return a / b;
}

int main() {
    float num1, num2, result;
    char op;
    printf("Enter calculation (e.g., 3 + 4): ");
    scanf("%f %c %f", &num1, &op, &num2);

    switch(op) {
        case '+': result = add(num1, num2); break;
        case '-': result = subtract(num1, num2); break;
        case '*': result = multiply(num1, num2); break;
        case '/': result = divide(num1, num2); break;
        default:
            printf("Invalid operator.\n");
            return 1;
    }
    printf("Result = %.2f\n", result);
    return 0;
}
