#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define TEXT_SIZE 256

int main(void)
{
    char text[TEXT_SIZE];
    int uppercase = 0;
    int lowercase = 0;
    int digits = 0;
    int spaces = 0;
    int punctuation = 0;
    int vowels = 0;
    size_t length;

    printf("Enter a line of text: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fprintf(stderr, "Error: could not read input.\n");
        return 1;
    }

    if (strchr(text, '\n') == NULL && !feof(stdin)) {
        fprintf(stderr, "Error: input is too long (maximum %d characters).\n",
                TEXT_SIZE - 1);
        return 1;
    }

    text[strcspn(text, "\n")] = '\0';
    length = strlen(text);

    for (size_t i = 0; i < length; i++) {
        unsigned char ch = (unsigned char) text[i];
        int lower = tolower(ch);

        if (isupper(ch)) uppercase++;
        else if (islower(ch)) lowercase++;
        else if (isdigit(ch)) digits++;
        else if (isspace(ch)) spaces++;
        else if (ispunct(ch)) punctuation++;

        if (lower == 'a' || lower == 'e' || lower == 'i' ||
            lower == 'o' || lower == 'u') {
            vowels++;
        }
    }

    printf("\n--- Text Analysis ---\n");
    printf("Total characters (excluding newline): %zu\n", length);
    printf("Uppercase letters: %d\n", uppercase);
    printf("Lowercase letters: %d\n", lowercase);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    printf("Punctuation characters: %d\n", punctuation);
    printf("Vowels: %d\n", vowels);

    return 0;
}
