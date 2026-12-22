#include <stdio.h>

int main() {
    int mark;

    printf("Enter your mark (0-100): ");
    scanf("%d", &mark);

    if (mark < 0 || mark > 100) {
        printf("Invalid mark\n");
    } else if (mark >= 80) {
        printf("Grade: A+\n");
    } else if (mark >= 70) {
        printf("Grade: A\n");
    } else if (mark >= 60) {
        printf("Grade: A-\n");
    } else if (mark >= 50) {
        printf("Grade: B\n");
    } else if (mark >= 40) {
        printf("Grade: C or D\n");
    } else {
        printf("Grade: F\n");
    }
    return 0;
}
