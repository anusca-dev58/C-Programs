//What's a Disarium number with example?
//A Disarium number is a number where the sum of its digits raised to the power of their respective positions equals the number itself. For example, 135 is a Disarium number because 1^1 + 3^2 + 5^3 = 1 + 9 + 125 = 135.
#include <stdio.h>
#include <math.h>

int is_disarium(int n) {
    int original = n;
    int sum = 0;
    int num_digits = 0;

    // Count the number of digits
    int temp = n;
    while (temp > 0) {
        num_digits++;
        temp /= 10;
    }

    // Calculate the sum of digits raised to the power of their positions
    temp = n;
    for (int i = num_digits; i >= 1; i--) {
        int digit = temp % 10;
        sum += pow(digit, i);
        temp /= 10;
    }

    return sum == original;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (is_disarium(number)) {
        printf("%d is a Disarium number.\n", number);
    } else {
        printf("%d is not a Disarium number.\n", number);
    }

    return 0;
}