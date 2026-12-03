#include <stdio.h>

int main(void)
{
    int a[100], n, i, j, alreadyPrinted;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate values: ");
    for (i = 0; i < n; i++) {
        alreadyPrinted = 0;

        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                alreadyPrinted = 1;
                break;
            }
        }

        if (alreadyPrinted)
            continue;

        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                break;
            }
        }
    }

    printf("\n");
    return 0;
}
