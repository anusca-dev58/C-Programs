//What's an achilles number with example? 
//An achilles number is a positive integer that is powerful but not a perfect power. A powerful number is a positive integer n such that for every prime factor p of n, p^2 also divides n. A perfect power is a positive integer that can be expressed as m^k for integers m > 0 and k > 1.
//example: The number 72 is an achilles number. It is powerful because its prime factorization is 2^3 * 3^2, and both 2^2 and 3^2 divide 72. However, it is not a perfect power because it cannot be expressed as m^k for any integers m > 0 and k > 1.
#include <stdio.h>
#include <math.h>
int is_powerful(int n) {
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            int count = 0;
            while (n % i == 0) {
                n /= i;
                count++;
            }
            if (count < 2) {
                return 0; // Not powerful
            }
        }
    }
    return n == 1 || n > 1; // If n is still greater than 1, it is prime and thus powerful
}
int is_perfect_power(int n) {
    for (int k = 2; k <= log2(n); k++) {
        int m = round(pow(n, 1.0 / k));
        if (pow(m, k) == n) {
            return 1; // Perfect power
        }
    }
    return 0; // Not a perfect power
}
int is_achilles(int n) {
    return is_powerful(n) && !is_perfect_power(n);
}
int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_achilles(number)) {
        printf("%d is an Achilles number.\n", number);
    } else {
        printf("%d is not an Achilles number.\n", number);
    }
    return 0;
}