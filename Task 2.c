#include<stdio.h>
//Task 2

int main() {
    int a, b, product = 0, quotient = 0, remainder, temp;

    printf("Enter two numbers (a and b)\n");
    scanf("%d %d", &a, &b);

    for (int i = 1; i <= b; i++) {
        product += a;
    }

    temp = a;
    while (temp >= b) {
        temp -= b;
        quotient++;
    }
    remainder = temp;

    printf("Multiplication (a * b) = %d\n", product);
    printf("Division (a / b) = %d\n", quotient);
    printf("Remainder = %d\n", remainder);

    return 0;
}
