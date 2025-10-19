#include <stdio.h>

void subtract() {
    int a, b, subtract = 0;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    subtract = a - b;
    printf("\nSubtract is = %d", subtract);
}

int main() {
    subtract();
    return 0;
}

