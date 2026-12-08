//What's a bouncy number with example?
//A bouncy number is a positive integer that is neither strictly increasing nor strictly decreasing. For example, the number 152 is a bouncy number because it is not in ascending order (1 < 5 but 5 > 2) and not in descending order (1 < 5 but 5 > 2).
#include <stdio.h>

int is_increasing(int n) {
    int last_digit = n % 10;
    n /= 10;
    while (n > 0) {
        int current_digit = n % 10;
        if (current_digit > last_digit) {
            return 0;
        }
        last_digit = current_digit;
        n /= 10;
    }
    return 1;
}

int is_decreasing(int n) {
    int last_digit = n % 10;
    n /= 10;
    while (n > 0) {
        int current_digit = n % 10;
        if (current_digit < last_digit) {
            return 0;
        }
        last_digit = current_digit;
        n /= 10;
    }
    return 1;
}

int is_bouncy(int n) {
    return !is_increasing(n) && !is_decreasing(n);
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (is_bouncy(number)) {
        printf("%d is a bouncy number.\n", number);
    } else {
        printf("%d is not a bouncy number.\n", number);
    }

    return 0;
}