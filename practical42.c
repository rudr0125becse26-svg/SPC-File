int main() {
    int y;

    // Read the year Y
    if (scanf("%d", &y) != 1) {
        return 1;
    }

    // A leap year is divisible by 4 and not 100, OR divisible by 400
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
        printf("Leap Year\n");
    } else {
        printf("Not a Leap Year\n");
    }

    return 0;
}
