#include <stdio.h>

struct student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct student s[50];
    int n, i, top = 0;

    printf("How many students (1-50)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("Invalid number\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("ID, name, marks of student %d: ", i + 1);
        scanf("%d %49s %f", &s[i].id, s[i].name, &s[i].marks);
        if (s[i].marks > s[top].marks) {
            top = i;
        }
    }

    printf("Topper: %s (ID %d), marks %.2f\n", s[top].name, s[top].id, s[top].marks);
    return 0;
}
