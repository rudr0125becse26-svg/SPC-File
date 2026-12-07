Concentric Number Square Pattern#include <stdio.h>

int main() {
    int n;
    
    // Read the integer N
    if (scanf("%d", &n) != 1 || n < 1 || n > 9) {
        return 1;
    }

    int size = 2 * n - 1;

    // Iterate over each row and column of the (2N - 1) x (2N - 1) grid
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            // Find the minimum distance from the current cell to any of the four edges
            int min_dist = i;
            if (j < min_dist) min_dist = j;
            if (size - 1 - i < min_dist) min_dist = size - 1 - i;
            if (size - 1 - j < min_dist) min_dist = size - 1 - j;

            // Subtract the layer depth from N to get the value
            printf("%d", n - min_dist);

            // Print a space only between numbers on the same row
            if (j < size - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
