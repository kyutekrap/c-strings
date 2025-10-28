#include <stdlib.h>
#include <string.h>

char* rightEndBuffer(const char *input, const int len) {
    char* new_input = malloc(sizeof(char*) * len);
    strcpy(new_input, input);
    new_input[len - 2] = ' ';
    new_input[len - 1] = '\0';
    return new_input;
}