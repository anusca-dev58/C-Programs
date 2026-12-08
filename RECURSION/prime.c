//wap to check if a number is a prime number using recursion
#include <stdio.h>

int isPrime(int n, int i) {
    if (i == 1) {
        return 1;
    }
    if (n % i == 0) {
        return 0;
    }
    return isPrime(n, i - 1);
}

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    if (isPrime(num, num - 1)) {
        printf("%d is a Prime Number.\n", num);
    } else {
        printf("%d is not a Prime Number.\n", num);
    }

    return 0;
}