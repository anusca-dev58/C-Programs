//What's a Carol number with example?
//A Carol number is a positive integer of the form 2^(2n) - 1 for some non-negative integer n. For example, the Carol number C(2) = 2^4 - 1 = 15.
#include <stdio.h>
#include <math.h>

int carol_number(int n) {
    return (int)(pow(2, 2 * n) - 1);
}

int main() {
    int number;
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    printf("The Carol number C(%d) is %d.\n", number, carol_number(number));

    return 0;
}