#include"stdio.h"
int check_spy(int n) {
    int sum = 0, product = 1;
    while (n > 0) {
        int digit = n % 10;
        sum += digit;
        product *= digit;
        n /= 10;
    }
    return sum == product;
}
int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    if (check_spy(number)) {
        printf("%d is a Spy number.\n", number);
    } else {
        printf("%d is not a Spy number.\n", number);
    }
    return 0;
}