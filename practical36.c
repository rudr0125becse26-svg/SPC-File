#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100], temp;
    int i, j;

    printf("Enter a word: ");
    scanf("%99s", str);

    i = 0;
    j = (int)strlen(str) - 1;

    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }

    printf("Reversed string = %s\n", str);
    return 0;
}
