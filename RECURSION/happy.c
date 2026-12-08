//wap to check if a number is a happy number using recursion
#include <stdio.h>

int sumOfSquares(int n) {
    if (n == 0) {
        return 0;
    }
    int digit = n % 10;
    return digit * digit + sumOfSquares(n / 10);
}

int isHappy(int n) {
    if (n == 1) {
        return 1;
    }
    if (n == 4) {
        return 0;
    }
    return isHappy(sumOfSquares(n));
}

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    if (isHappy(num)) {
        printf("%d is a Happy Number.\n", num);
    } else {
        printf("%d is not a Happy Number.\n", num);
    }

    return 0;
}