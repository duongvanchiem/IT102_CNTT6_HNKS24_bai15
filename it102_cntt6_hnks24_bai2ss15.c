#include <stdio.h>
int sumOfDigits(int n) {
    if (n < 0) n = -n;
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    printf("The sum of digits of %d is: %d\n", num, sumOfDigits(num));
    return 0;
}
