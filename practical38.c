int main() {
    int P, pin, attempts = 0;
    scanf("%d", &P);
    do {
        scanf("%d", &pin);
        attempts++;
        if (pin == P) {
            printf("Access Granted in %d attempt(s)", attempts);
            break;
        }
    } while (attempts < 3);
    if (pin != P) {
        printf("Card Blocked");
    }
    return 0;
}
