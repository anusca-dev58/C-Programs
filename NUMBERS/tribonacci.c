//a tribonacci sequence is a generalization of the Fibonacci sequence where each term is the sum of the three preceding terms. The first three terms of the Tribonacci sequence are 0, 1, and 1, and each subsequent term is the sum of the previous three terms.
#include <stdio.h>

int tribonacci(int n) {
    if (n == 0) return 0;
    if (n == 1 || n == 2) return 1;
    return tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    printf("The %d-th term of the Tribonacci sequence is %d.\n", number, tribonacci(number));
    return 0;
}