//wap to check if a number is an ugly number using recursion
#include <stdio.h>

int isUgly(int n) {
    if (n == 1) {
        return 1;
    }
    if (n % 2 == 0) {
        return isUgly(n / 2);
    }
    if (n % 3 == 0) {
        return isUgly(n / 3);
    }
    if (n % 5 == 0) {
        return isUgly(n / 5);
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

    if (isUgly(num)) {
        printf("%d is an Ugly Number.\n", num);
    } else {
        printf("%d is not an Ugly Number.\n", num);
    }

    return 0;
}