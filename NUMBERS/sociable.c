//a sociable number is a number that is part of a sociable chain, which is a sequence of numbers where each number is the sum of the proper divisors of the previous number, and the sequence eventually returns to the starting number. The length of the chain is called the order of the sociable number. For example, 1264460 is a sociable number of order 4 because it forms a chain with three other numbers: 1264460 → 1547860 → 1727636 → 1305184 → 1264460.
#include <stdio.h>
int sum_of_proper_divisors(int n) {
    int sum = 1; // 1 is a proper divisor of any n > 1
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) {
                sum += n / i;
            }
        }
    }
    return sum;
}
int is_sociable(int n, int order) {
    int current = n;
    for (int i = 0; i < order; i++) {
        current = sum_of_proper_divisors(current);
        if (current == 0) {
            return 0; // Not sociable
        }
    }
    return current == n; // Check if it returns to the starting number
}
int main() {
    int number, order;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    printf("Enter the order of the sociable number: ");
    scanf("%d", &order);
    if (is_sociable(number, order)) {
        printf("%d is a sociable number of order %d.\n", number, order);
    } else {
        printf("%d is not a sociable number of order %d.\n", number, order);
    }
    return 0;
}