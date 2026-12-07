FizzBuzz Using else-if Ladder

int main() {
    int n;

    // Read integer N
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // Iterate from 1 to N
    for (int i = 1; i <= n; i++) {
        // Check the combined condition (divisible by both 3 and 5) first
        if (i % 3 == 0 && i % 5 == 0) {
            printf("FizzBuzz\n");
        } else if (i % 3 == 0) {
            printf("Fizz\n");
        } else if (i % 5 == 0) {
            printf("Buzz\n");
        } else {
            printf("%d\n", i);
        }
    }

    return 0;
}
