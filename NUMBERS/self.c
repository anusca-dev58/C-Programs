//a self number is a number that is equal to the sum of its proper divisors (excluding itself). In this program, we will check if a given positive integer is a self number or not.
#include <stdio.h>

int main() {
    int num, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    // Calculate the sum of proper divisors
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }

    // Check if the number is a self number
    if (sum == num) {
        printf("%d is a Self Number.\n", num);
    } else {
        printf("%d is not a Self Number.\n", num);
    }

    return 0;
}