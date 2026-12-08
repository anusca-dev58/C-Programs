//What's a Catalan number with example?
//A Catalan number is a natural number that occurs in various counting problems, often involving recursively defined objects. The nth Catalan number is given by the formula C(n) = (2n)! / ((n + 1)! * n!). For example, the 3rd Catalan number is C(3) = 5.
#include <stdio.h>

long long catalan_number(int n) {
    if (n == 0) {
        return 1;
    }
    long long result = 1;
    for (int i = 0; i < n; i++) {
        result = result * (2 * n - i) / (i + 1);
    }
    return result;
}

int main() {
    int number;
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    printf("The %dth Catalan number is %lld.\n", number, catalan_number(number));

    return 0;
}