//A highly composite number is a positive integer that has more divisors than any smaller positive integer. For example, the number 12 is a highly composite number because it has 6 divisors (1, 2, 3, 4, 6, 12), which is more than any smaller positive integer.
#include <stdio.h>
int count_divisors(int n) {
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            count++;
        }
    }
    return count;
}
int is_highly_composite(int n) {
    int divisors_n = count_divisors(n);
    for (int i = 1; i < n; i++) {
        if (count_divisors(i) >= divisors_n) {
            return 0; // Not highly composite
        }
    }
    return 1; // Highly composite
}
int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_highly_composite(number)) {
        printf("%d is a highly composite number.\n", number);
    } else {
        printf("%d is not a highly composite number.\n", number);
    }
    return 0;
}