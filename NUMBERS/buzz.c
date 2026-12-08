//What's a Buzz number with example?
//A Buzz number is a positive integer that is divisible by 7 or ends with the digit 7. For example, the number 14 is a Buzz number because it is divisible by 7.
#include <stdio.h>

int is_buzz(int n) {
    return n % 7 == 0 || n % 10 == 7;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (is_buzz(number)) {
        printf("%d is a Buzz number.\n", number);
    } else {
        printf("%d is not a Buzz number.\n", number);
    }

    return 0;
}