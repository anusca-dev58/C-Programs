//What's an abundant number with examle?
//An Abundant Number is a number for which the sum of its proper divisors is greater than the number itself. Proper divisors are the positive divisors of a number excluding the number itself.
//For example, the number 12 is an abundant number because its proper divisors are 1, 2, 3, 4, and 6. The sum of these divisors is 1 + 2 + 3 + 4 + 6 = 16, which is greater than 12. Therefore, 12 is an abundant number.
#include<stdio.h>
int main() {
    int n, i, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(i = 1; i < n; i++) {
        if(n % i == 0) {
            sum += i;
        }
    }
    if(sum > n) {
        printf("%d is an abundant number.\n", n);
    } else {
        printf("%d is not an abundant number.\n", n);
    }
    return 0;
}