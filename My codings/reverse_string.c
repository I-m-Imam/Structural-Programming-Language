#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    int i;

    printf("Enter a word: ");
    scanf("%99s", s);

    printf("Reversed: ");
    for (i = strlen(s) - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
