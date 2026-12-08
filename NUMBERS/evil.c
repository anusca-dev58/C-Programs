//What's an evil number with example?
//An evil number is a non-negative integer that has an even number of 1's in its binary representation. For example, the number 3 is an evil number because its binary representation is 11, which has two 1's (an even count).
#include <stdio.h>

int is_evil(int n) {
    int count = 0;
    while (n > 0) {
        if (n % 2 == 1) {
            count++;
        }
        n /= 2;
    }
    return count % 2 == 0;
}

int main() {
    int number;
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (is_evil(number)) {
        printf("%d is an evil number.\n", number);
    } else {
        printf("%d is not an evil number.\n", number);
    }

    return 0;
}