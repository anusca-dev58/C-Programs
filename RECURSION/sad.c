//wap to check if a number is a sad number using recursion
#include <stdio.h>

int sumOfSquares(int n) {
    if (n == 0) {
        return 0;
    }
    int digit = n % 10;
    return digit * digit + sumOfSquares(n / 10);
}

int isSad(int n) {
    if (n == 4) {
        return 1;
    }
    if (n == 1) {
        return 0;
    }
    return isSad(sumOfSquares(n));
}

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    if (isSad(num)) {
        printf("%d is a Sad Number.\n", num);
    } else {
        printf("%d is not a Sad Number.\n", num);
    }

    return 0;
}