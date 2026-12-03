#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];   // Example: salary values for three months
};

int main(void)
{
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter employee ID and name: ");
        scanf("%d %49s", &emp[i].id, emp[i].name);

        for (j = 0; j < 3; j++) {
            printf("Enter salary for month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\nEmployee Details\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\nName: %s\n", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf("Month %d salary: %.2f\n", j + 1, emp[i].salary[j]);
    }

    return 0;
}
