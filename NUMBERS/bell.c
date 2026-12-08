//What's a Bell number with example?
//A Bell number B(n) is the number of ways to partition a set of n elements into non-empty subsets. For example, the Bell number B(3) = 5 because there are 5 ways to partition a set of 3 elements.
#include <stdio.h>

int bell_number(int n) {
    if (n == 0) return 1;
    
    int bell[n + 1][n + 1];
    bell[0][0] = 1;
    
    for (int i = 1; i <= n; i++) {
        bell[i][0] = bell[i - 1][i - 1];
        for (int j = 1; j <= i; j++) {
            bell[i][j] = bell[i][j - 1] + bell[i - 1][j - 1];
        }
    }
    
    return bell[n][0];
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    
    printf("The Bell number B(%d) is %d.\n", number, bell_number(number));
    
    return 0;
}