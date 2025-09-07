#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int count = 3;
    char **words = malloc(count * sizeof(char *));

    words[0] = malloc(20);
    strcpy(words[0], "Dynamic");

    words[1] = malloc(20);
    strcpy(words[1], "String");

    words[2] = malloc(20);
    strcpy(words[2], "Array");

    for (int i = 0; i < count; i++) {
        printf("%s\n", words[i]);
        free(words[i]);  // free each string
    }

    free(words);  // free the array of pointers
    return 0;
}
