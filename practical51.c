Opposite Signs and XOR Swap#include <stdio.h>

int main() {
    int a, b;

    // Read two space-separated integers a and b
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }

    // 1. Check for opposite signs using the sign bit of (a ^ b)
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }

    // 2. Swap a and b in-place using XOR (guarding against identical memory/values)
    if (a != b) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    printf("After Swap: a = %d, b = %d\n", a, b);

    return 0;
}
