#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    char *end = NULL;
    long key;
    char text[256];

    if (argc != 2) {
        fprintf(stderr, "Usage: %s <shift>
", argv[0]);
        return 1;
    }

    errno = 0;
    key = strtol(argv[1], &end, 10);
    if (errno != 0 || end == argv[1] || *end != '\0' ||
        key < INT_MIN || key > INT_MAX) {
        fprintf(stderr, "Error: shift must be a valid integer.
");
        return 1;
    }

    key %= 26;
    if (key < 0) {
        key += 26;
    }

    printf("Enter text: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        fprintf(stderr, "Error: could not read input.
");
        return 1;
    }

    text[strcspn(text, "\n")] = '\0';

    for (size_t i = 0; text[i] != '\0'; i++) {
        unsigned char ch = (unsigned char) text[i];

        if (isupper(ch)) {
            text[i] = (char) ('A' + (ch - 'A' + key) % 26);
        } else if (islower(ch)) {
            text[i] = (char) ('a' + (ch - 'a' + key) % 26);
        }
    }

    printf("Result: %s
", text);
    return 0;
}
