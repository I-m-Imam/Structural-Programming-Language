#include <stdio.h>

int main() {
    int a[100], n, i, max, min, sum = 0;

    printf("How many numbers (1-100)? ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    max = min = a[0];
    for (i = 0; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
        sum += a[i];
    }

    printf("Max = %d\nMin = %d\nAverage = %.2f\n", max, min, (float)sum / n);
    return 0;
}
