#include <stdio.h>

int main() {
    int n;

    // Read integer N (0 to 255)
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // Iterate from the most significant bit (bit 7) down to the least significant bit (bit 0)
    for (int i = 7; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }
    printf("\n");

    return 0;
}
