//An ugly number is a positive integer whose prime factors are only 2, 3, or 5. For example, the number 6 is an ugly number because its prime factors are 2 and 3. However, the number 14 is not an ugly number because it has a prime factor of 7.
#include <stdio.h>

int is_ugly(int n) {
    if (n <= 0) return 0;
    while (n % 2 == 0) n /= 2;
    while (n % 3 == 0) n /= 3;
    while (n % 5 == 0) n /= 5;
    return n == 1;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_ugly(number)) {
        printf("%d is an ugly number.\n", number);
    } else {
        printf("%d is not an ugly number.\n", number);
    }
    return 0;
}