//A Harshad number (also called a Niven number) is a positive integer that is divisible by the sum of its digits. For example, 18 is a Harshad number because 1 + 8 = 9 and 18 is divisible by 9.
#include <stdio.h>

int sum_of_digits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int is_harshad(int n) {
    int digit_sum = sum_of_digits(n);
    return digit_sum != 0 && n % digit_sum == 0;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_harshad(number)) {
        printf("%d is a Harshad number.\n", number);
    } else {
        printf("%d is not a Harshad number.\n", number);
    }
    return 0;
}