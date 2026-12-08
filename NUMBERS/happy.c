//A happy number is a number which eventually reaches 1 when replaced by the sum of the square of each digit. If it loops endlessly in a cycle that does not include 1, then it is not a happy number. For example, 19 is a happy number because 1^2 + 9^2 = 82, 8^2 + 2^2 = 68, 6^2 + 8^2 = 100, and 1^2 + 0^2 + 0^2 = 1.
#include <stdio.h>  
int sum_of_squares(int n) {
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}
int is_happy(int n) {
    int slow = n, fast = n;
    do {
        slow = sum_of_squares(slow);
        fast = sum_of_squares(sum_of_squares(fast));
    } while (slow != fast);
    return slow == 1;
}
int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (is_happy(number)) {
        printf("%d is a happy number.\n", number);
    } else {
        printf("%d is not a happy number.\n", number);
    }
    return 0;
}