//What's an armstrong number with example?
//An Armstrong number (also known as a narcissistic number) is a positive integer that is equal to the sum of its own digits each raised to the power of the number of digits. For example, the number 153 is an Armstrong number because it has 3 digits and 1^3 + 5^3 + 3^3 = 153.
#include <stdio.h>
#include <math.h>

int is_armstrong(int n) {
    int original = n;
    int sum = 0;
    int digits = 0;
    
    // Count the number of digits
    for (int temp = n; temp > 0; temp /= 10) {
        digits++;
    }
    
    // Calculate the sum of each digit raised to the power of the number of digits
    for (int temp = n; temp > 0; temp /= 10) {
        int digit = temp % 10;
        sum += pow(digit, digits);
    }
    
    return sum == original;
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    
    if (is_armstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }
    
    return 0;
}