#include <stdio.h>

int main() {
    int N, i;

    printf("Enter how many odd numbers to print: ");
    scanf("%d", &N);

    printf("First %d odd numbers:\n", N);

    for (i = 1; i <= 2 * N; i += 2) {
        printf("%d ", i);
    }

    printf("\n");

    return 0;
}

