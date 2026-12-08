//a magic number is a number that eventually leads to 1 when replaced by the sum of the squares of its digits repeatedly. In this program, we will check if a given positive integer is a magic number or not.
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

    // Repeat until the number reaches 1 (magic) or enters a cycle (not magic)
    while (temp != 1 && temp != 4) {
        temp = sumOfSquares(temp);
    }

    if (temp == 1) {
        printf("%d is a Magic Number.\n", num);
    } else {
        printf("%d is not a Magic Number.\n", num);
    }

    return 0;