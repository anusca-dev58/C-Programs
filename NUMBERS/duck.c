//WHAT'S A DUCK NUMBER WITH EXAMPLE?
//A Duck number is a positive integer that contains at least one zero digit. For example, 102 is a Duck number because it contains the zero digit.
#include <stdio.h>

int is_duck(int n) {
    int temp = n;
    while (temp > 0) {
        if (temp % 10 == 0) {
            return 1;
        }
        temp /= 10;
    }
    return 0;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (is_duck(number)) {
        printf("%d is a Duck number.\n", number);
    } else {
        printf("%d is not a Duck number.\n", number);
    }

    return 0;
}