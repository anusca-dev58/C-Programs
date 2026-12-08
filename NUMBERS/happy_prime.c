//What's a happy prime number with example?
//A happy prime number is a prime number that is also a happy number. A happy number is defined by the following process: starting with any positive integer, replace the number by the sum of the squares of its digits, and repeat the process until the number equals 1 (where it will stay), or it loops endlessly in a cycle that does not include 1. If it ends in 1, then the number is happy. For example, 7 is a happy prime because it is prime and the sequence goes: 7 → 49 → 97 → 130 → 10 → 1.
#include <stdio.h>
int is_prime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
int is_happy(int n) {
    int slow = n, fast = n;
    do {
        slow = sum_of_squares(slow);
        fast = sum_of_squares(sum_of_squares(fast));
    } while (slow != fast);
    return slow == 1;
}
int sum_of_squares(int n) {
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}
int is_happy_prime(int n) {
    return is_prime(n) && is_happy(n);
}
int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_happy_prime(number)) {
        printf("%d is a happy prime number.\n", number);
    } else {
        printf("%d is not a happy prime number.\n", number);
    }
    return 0;
}