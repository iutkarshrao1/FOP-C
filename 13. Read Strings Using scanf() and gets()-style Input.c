#include <stdio.h>
int main() {
    char word[50], line[100];

    printf("Enter one word (scanf): ");
    scanf("%49s", word);
    printf("String read using scanf: %s\n", word);

    /* Clear the remaining newline before reading a full line. */
    getchar();
    printf("Enter a sentence (fgets): ");
    if (fgets(line, sizeof(line), stdin) != NULL)
        printf("String read using fgets: %s", line);

    return 0;
}

