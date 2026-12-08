//What's a fascinating number with example?
//A fascinating number is a positive integer n such that when you multiply n by 2 and 3, and concatenate the results with n, the resulting number contains all digits from 1 to 9 exactly once. For example, the number 192 is a fascinating number because 192 * 2 = 384 and 192 * 3 = 576, and concatenating these gives 192384576, which contains all digits from 1 to 9 exactly once.
#include <stdio.h>  
int is_fascinating(int n) {
    int digits[10] = {0}; // Array to count occurrences of digits 0-9
    int temp = n;

    // Count digits in n
    while (temp > 0) {
        digits[temp % 10]++;
        temp /= 10;
    }

    // Count digits in n * 2
    temp = n * 2;
    while (temp > 0) {
        digits[temp % 10]++;
        temp /= 10;
    }

    // Count digits in n * 3
    temp = n * 3;
    while (temp > 0) {
        digits[temp % 10]++;
        temp /= 10;
    }

    // Check if all digits from 1 to 9 appear exactly once and digit 0 does not appear
    for (int i = 1; i <= 9; i++) {
        if (digits[i] != 1) {
            return 0; // Not fascinating
        }
    }
    return digits[0] == 0; // Fascinating if digit 0 does not appear
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (is_fascinating(number)) {
        printf("%d is a fascinating number.\n", number);
    } else {
        printf("%d is not a fascinating number.\n", number);
    }

    return 0;
}