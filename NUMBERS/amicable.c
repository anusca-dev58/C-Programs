//What's an amicable number with example?
//Amicable numbers are two different numbers so related that the sum of the proper divisors of each is equal to the other number. Proper divisors are the positive divisors of a number excluding the number itself.
//For example, the numbers 220 and 284 are amicable numbers because the proper divisors of 220 are 1, 2, 4, 5, 10, 11, 20, 22, 44, 55, and 110. The sum of these divisors is 1 + 2 + 4 + 5 + 10 + 11 + 20 + 22 + 44 + 55 + 110 = 284. The proper divisors of 284 are 1, 2, 4, 71, and 142. The sum of these divisors is 1 + 2 + 4 + 71 + 142 = 220. Therefore, the numbers 220 and 284 are amicable numbers.
#include<stdio.h>
int sum_of_divisors(int num) {
    int sum = 0;
    for(int i = 1; i < num; i++) {
        if(num % i == 0) {
            sum += i;
        }
    }
    return sum;
}
int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    int sum1 = sum_of_divisors(num1);
    int sum2 = sum_of_divisors(num2);
    if(sum1 == num2 && sum2 == num1) {
        printf("%d and %d are amicable numbers.\n", num1, num2);
    } else {
        printf("%d and %d are not amicable numbers.\n", num1, num2);
    }
    return 0;
}