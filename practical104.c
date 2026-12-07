Find the Unique Element using XOR#include <stdio.h>

int main() {
    int n;
    
    // Read the number of elements N
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int unique = 0;
    int num;

    // Single pass: XOR all incoming elements together
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &num) != 1) {
            return 1;
        }
        unique ^= num;
    }

    printf("%d\n", unique);

    return 0;
}
