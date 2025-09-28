#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX_INPUT 1000

int main() {
    char input[MAX_INPUT];
    char token[MAX_INPUT];
    int i = 0, j = 0;

    printf("Enter a line of text:\n");
    fgets(input, sizeof(input), stdin);

    printf("\nTokens:\n");

    while (input[i] != '\0') {
        if (isalnum(input[i]) || input[i] == '_') {
            // Build a token (letters, digits, underscore)
            token[j++] = input[i];
        } else {
            // If we have collected a token, print it
            if (j > 0) {
                token[j] = '\0';
                printf("%s\n", token);
                j = 0;
            }
            // Print operators or punctuation as separate tokens
            if (!isspace(input[i])) {
                printf("%c\n", input[i]);
            }
        }
        i++;
    }

    // Print last token if any
    if (j > 0) {
        token[j] = '\0';
        printf("%s\n", token);
    }

    return 0;
}
