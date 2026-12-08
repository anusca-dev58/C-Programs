//a STRONG number is a number such that the sum of the factorials of its digits is equal to the number itself. For example, 145 is a STRONG number because 1! + 4! + 5! = 1 + 24 + 120 = 145.
#include <stdio.h>

int factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

int is_strong(int n) {
    int original = n;
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += factorial(digit);
        n /= 10;
    }
    return sum == original;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_strong(number)) {
        printf("%d is a STRONG number.\n", number);
    } else {
        printf("%d is not a STRONG number.\n", number);
    }
    return 0;
}