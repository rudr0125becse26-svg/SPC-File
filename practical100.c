Happy Numbers in a Range
#include <stdio.h>
int main() {
    int L, R, n, sum, digit, found = 0;
    scanf("%d %d", &L, &R);
    for (int i = L; i <= R; i++) {
        n = i;
        while (n != 1 && n != 4) {
            sum = 0;
            while (n > 0) {
                digit = n % 10;
                sum = sum + digit * digit;
                n = n / 10;
            }
            n = sum;
        }
        if (n == 1) {
            printf("%d ", i);
            found = 1;
        }
    }
    if (found == 0) {
        printf("-1");
    }
    return 0;
}
