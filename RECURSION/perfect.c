//wap to check if a number is a perfect number using recursion
#include <stdio.h>

int sumOfDivisors(int n, int i) {
    if (i == n) {
        return 0;
    }
    if (n % i == 0) {
        return i + sumOfDivisors(n, i + 1);
    }
    return sumOfDivisors(n, i + 1);
}

int isPerfect(int n) {
    if (sumOfDivisors(n, 1) == n) {
        return 1;
    }
    return 0;
}

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    if (isPerfect(num)) {
        printf("%d is a Perfect Number.\n", num);
    } else {
        printf("%d is not a Perfect Number.\n", num);
    }

    return 0;
}