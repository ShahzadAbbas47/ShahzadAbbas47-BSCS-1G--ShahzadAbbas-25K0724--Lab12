#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student *st = (struct Student*) malloc(n * sizeof(struct Student));

    if (st == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i+1);
        scanf("%s", st[i].name);
        printf("Enter marks: ");
        scanf("%f", &st[i].marks);
    }

    printf("\nStudents with marks > 75:\n");
    for (int i = 0; i < n; i++) {
        if (st[i].marks > 75)
            printf("%s  -  %.2f\n", st[i].name, st[i].marks);
    }

    free(st);
    return 0;
}

