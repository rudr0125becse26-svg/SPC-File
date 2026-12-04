/Odd and Divisible by 5 Using Ternary Operator
int main() {
    int n;
    scanf("%d", &n);
    (n % 2 == 0) ? printf("Even\n") : printf("Odd\n");
    ((n % 2 == 0) && (n % 5 == 0))
        ? printf("Divisible by 2 and 5")
        : printf("Not divisible by both");
    return 0;
}
