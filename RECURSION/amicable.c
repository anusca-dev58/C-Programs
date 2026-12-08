//wap to check if two numbers are amicable using recursion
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

int areAmicable(int a, int b) {
    if (sumOfDivisors(a, 1) == b && sumOfDivisors(b, 1) == a) {
        return 1;
    }
    return 0;
}

int main() {
    int num1, num2;
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 <= 0 || num2 <= 0) {
        printf("Please enter positive integers.\n");
        return 1;
    }

    if (areAmicable(num1, num2)) {
        printf("%d and %d are amicable numbers.\n", num1, num2);
    } else {
        printf("%d and %d are not amicable numbers.\n", num1, num2);
    }

    return 0;
}