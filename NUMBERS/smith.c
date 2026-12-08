//a Smith number is a composite number for which the sum of its digits equals the sum of the digits in its prime factorization. In this program, we will check if a given positive integer is a Smith number or not.
#include <stdio.h>

int main() {
    int num, sumDigits = 0, sumPrimeFactors = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    // Calculate the sum of digits of the number
    int temp = num;
    while (temp > 0) {
        sumDigits += temp % 10;
        temp /= 10;
    }

    // Calculate the sum of digits in the prime factorization
    temp = num;
    for (int i = 2; i * i <= temp; i++) {
        while (temp % i == 0) {
            int factor = i;
            while (factor > 0) {
                sumPrimeFactors += factor % 10;
                factor /= 10;
            }
            temp /= i;
        }
    }
    if (temp > 1) {
        while (temp > 0) {
            sumPrimeFactors += temp % 10;
            temp /= 10;
        }
    }

    // Check if the number is a Smith number
    if (sumDigits == sumPrimeFactors) {
        printf("%d is a Smith Number.\n", num);
    } else {
        printf("%d is not a Smith Number.\n", num);
    }

    return 0;
}