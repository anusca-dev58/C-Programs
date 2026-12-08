//What's an Emirp number with example?
//An Emirp number is a prime number that becomes a different prime number when its digits are reversed. For example, 13 is an Emirp number because 13 is prime and 31 is also prime.
#include <stdio.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }
    if (n <= 3) {
        return 1;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return 0;
    }
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

int reverse_number(int n) {
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed;
}

int is_emirp(int n) {
    if (!is_prime(n)) {
        return 0;
    }
    int reversed = reverse_number(n);
    if (reversed == n) {
        return 0;
    }
    return is_prime(reversed);
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (is_emirp(number)) {
        printf("%d is an Emirp number.\n", number);
    } else {
        printf("%d is not an Emirp number.\n", number);
    }

    return 0;
}