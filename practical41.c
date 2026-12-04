int main() {
    long long n, sum;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        do {
            sum += n % 10;
            n = n / 10;
        } while (n > 0);
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
