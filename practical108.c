Descending Ascending Palindromic Number Triangle#include <stdio.h>

int main() {
    int n;

    // Read N
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // Outer loop for each row from 1 to N
    for (int i = 1; i <= n; i++) {
        // Descending part: i down to 1
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }

        // Ascending part: 2 up to i
        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
