Evaluate Expressions by Operator Precedence#include <stdio.h>

int main() {
    int a, b, c;
    
    // Read a, b, and c
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }

    // Print results evaluated strictly by C's native operator precedence
    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);

    return 0;
}
