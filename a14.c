#include <stdio.h>
#include <ctype.h>  // For toupper()

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  // Read string with spaces

    // Convert each character to uppercase
    while (str[i] != '\0') {
        str[i] = toupper(str[i]);
        i++;
    }

    printf("Uppercase string: %s\n", str);

    return 0;
}

