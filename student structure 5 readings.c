#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter details of student %d:\n", i + 1);
        printf("Roll: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Records ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: Roll = %d, Name = %s, Marks = %.2f\n", i + 1, s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
