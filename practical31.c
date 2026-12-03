#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student students[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter roll number, name and marks for student %d:\n", i + 1);
        scanf("%d %49s %f",
              &students[i].roll,
              students[i].name,
              &students[i].marks);
    }

    printf("\nStudent Information\n");
    for (i = 0; i < 3; i++) {
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               students[i].roll,
               students[i].name,
               students[i].marks);
    }

    return 0;
}
