//wap to check if a number is a disarium number using recursion
#include <stdio.h>
#include <math.h>

int sumOfPowers(int n, int pos) {
    if (n == 0) {
        return 0;
    }
    int digit = n % 10;
    return pow(digit, pos) + sumOfPowers(n / 10, pos - 1);
}

int isDisarium(int num) {
    int temp = num;
    int digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    if (sumOfPowers(num, digits) == num) {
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

    if (isDisarium(num)) {
        printf("%d is a Disarium Number.\n", num);
    } else {
        printf("%d is not a Disarium Number.\n", num);
    }

    return 0;
}