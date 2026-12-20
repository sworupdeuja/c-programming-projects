#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define PASSWORD_SIZE 100

int main(void)
{
    char password[PASSWORD_SIZE];
    int uppercase = 0;
    int lowercase = 0;
    int digits = 0;
    int special = 0;
    size_t length;

    printf("Enter a sample password to analyze (do not enter a real password): ");
    if (fgets(password, sizeof(password), stdin) == NULL) {
        fprintf(stderr, "Error: could not read input.\n");
        return 1;
    }

    if (strchr(password, '\n') == NULL && !feof(stdin)) {
        fprintf(stderr, "Error: input is too long (maximum %d characters).\n",
                PASSWORD_SIZE - 1);
        return 1;
    }

    password[strcspn(password, "\n")] = '\0';
    length = strlen(password);

    for (size_t i = 0; i < length; i++) {
        unsigned char ch = (unsigned char) password[i];

        if (isupper(ch)) {
            uppercase++;
        } else if (islower(ch)) {
            lowercase++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (ispunct(ch)) {
            special++;
        }
    }

    printf("\n--- Password Composition ---\n");
    printf("Length: %zu\n", length);
    printf("Uppercase letters: %d\n", uppercase);
    printf("Lowercase letters: %d\n", lowercase);
    printf("Digits: %d\n", digits);
    printf("Punctuation characters: %d\n", special);

    if (length >= 12 && uppercase > 0 && lowercase > 0 &&
        digits > 0 && special > 0) {
        printf("Rule-based result: meets this program's sample criteria.\n");
    } else {
        printf("Rule-based result: does not meet this program's sample criteria.\n");
        if (length < 12) printf("- Use at least 12 characters.\n");
        if (uppercase == 0) printf("- Include an uppercase letter.\n");
        if (lowercase == 0) printf("- Include a lowercase letter.\n");
        if (digits == 0) printf("- Include a digit.\n");
        if (special == 0) printf("- Include a punctuation character.\n");
    }

    printf("\nNote: this is an educational checker, not a security audit.\n");
    printf("Length and character variety alone cannot determine password security.\n");

    return 0;
}
