#include <stdio.h>

void add() {
    int a, b, sum = 0;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    sum = a + b;
    printf("\nSum is = %d", sum);
}

int main() {
    add();
    return 0;
}
