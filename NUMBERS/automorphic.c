//What's an automorphic number with example?
//An automorphic number is a positive integer whose square ends in the same digits as the number itself. For example, the number 25 is an automorphic number because its square is 625, which ends in 25.
#include <stdio.h>
#include <math.h>

int is_automorphic(int n) {
    long long square = (long long)n * n;
    int digits = 0;
    int temp = n;
    
    // Count the number of digits in n
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    
    // Extract the last 'digits' digits from the square
    long long last_digits = square % (long long)pow(10, digits);
    
    return last_digits == n;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    
    if (is_automorphic(number)) {
        printf("%d is an automorphic number.\n", number);
    } else {
        printf("%d is not an automorphic number.\n", number);
    }
    
    return 0;
}