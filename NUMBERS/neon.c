//what's a neon number?
//a neon number is a number where the sum of the digits of the square of the number is equal to the number itself. In this program, we will check if a given positive integer is a neon number or not.
#include <stdio.h>

int main() {
    int num, square, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    square = num * num;

    // Calculate the sum of digits of the square
    while (square > 0) {
        sum += square % 10;
        square /= 10;
    }

    // Check if the sum of digits of the square is equal to the number
    if (sum == num) {
        printf("%d is a Neon Number.\n", num);
    } else {
        printf("%d is not a Neon Number.\n", num);
    }

    return 0;
}