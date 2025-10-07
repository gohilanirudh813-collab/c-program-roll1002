#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int i = 0, consonant_count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        char ch = tolower(str[i]);
        // Check if character is an alphabet and not a vowel
        if ((ch >= 'a' && ch <= 'z') && !(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')) {
            consonant_count++;
        }
        i++;
    }

    printf("Number of consonants: %d\n", consonant_count);

    return 0;
}

