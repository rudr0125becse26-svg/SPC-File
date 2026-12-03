#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100], str2[100], copy[100];
    int choice, result;

    do {
        printf("\n--- STRING FUNCTIONS ---\n");
        printf("1. strlen\n");
        printf("2. strcat\n");
        printf("3. strcpy\n");
        printf("4. strcmp\n");
        printf("5. strrev (compiler-specific)\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);
                printf("Length = %zu\n", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%49s", str1);
                printf("Enter second string: ");
                scanf("%49s", str2);
                strcat(str1, str2);
                printf("After concatenation: %s\n", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);
                strcpy(copy, str1);
                printf("Copied string: %s\n", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Strings are equal.\n");
                else if (result < 0)
                    printf("First string comes before second.\n");
                else
                    printf("First string comes after second.\n");
                break;

            case 5:
                printf("strrev() is not part of standard C.\n");
                printf("Use the manual reverse program below if required.\n");
                break;

            case 0:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
