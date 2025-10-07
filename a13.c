#include <stdio.h>

int main() {
    int n, i;
    int array[100];  // You can adjust the size as needed
    long long product = 1;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // Input validation
    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    for (i = 0; i < n; i++) {
        product *= array[i];
    }

    printf("Product of array elements = %lld\n", product);

    return 0;
}

