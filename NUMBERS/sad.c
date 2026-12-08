//a sad number is a number that does not lead to 1 when replaced by the sum of the square of its digits repeatedly. Instead, it enters a cycle that does not include 1. In this program, we will check if a given positive integer is a sad number or not.
#include <stdio.h>

// Function to calculate the sum of squares of digits
int sumOfSquares(int num) {
    int sum = 0, digit;
    while (num > 0) {
        digit = num % 10;
        sum += digit * digit;
        num /= 10;
    }
    return sum;
}

int main() {
    int num, temp;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    temp = num;

    // Repeat until the number reaches 1 (happy) or enters the 4-cycle (sad)
    while (temp != 1 && temp != 4) {
        temp = sumOfSquares(temp);
    }

    if (temp == 4) {
        printf("%d is a Sad (Unhappy) Number.\n", num);
    } else {
        printf("%d is not a Sad Number (it is a Happy Number).\n", num);
    }

    return 0;