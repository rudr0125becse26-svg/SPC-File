Even or Odd using Bitwise AND
int main() {
    long long n;
    
    // Read N (using long long to safely cover up to 2 * 10^9 and beyond)
    if (scanf("%lld", &n) != 1) {
        return 1;
    }

    // Check the least significant bit (LSB) using bitwise AND
    if (n & 1) {
        printf("Odd\n");
    } else {
        printf("Even\n");
    }

    return 0;
}
