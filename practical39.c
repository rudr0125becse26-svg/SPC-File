#include <stdio.h>
int main() {
    int n, temp, digit;
    int count = 0, sum = 0;
    int power, i;
    scanf("%d", &n);
    temp = n;
    // Count the digits
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;
    // Calculate the sum
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        i = 1;
        while (i <= count) {
            power = power * digit;
            i++;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == n) {
        printf("Armstrong Number");
    } else {
        printf("Not an Armstrong Number");
    }
    return 0;
}
