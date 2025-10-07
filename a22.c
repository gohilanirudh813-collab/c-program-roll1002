#include <stdio.h>

int main() {
    double miles, kilometers;
    const double conversion_factor = 1.60934;

    printf("Enter distance in miles: ");
    scanf("%lf", &miles);

    kilometers = miles * conversion_factor;

    printf("%.2lf miles is equal to %.2lf kilometers.\n", miles, kilometers);

    return 0;
}

