#include <stdlib.h>
#include <strings.h>

char *substr(const char* line, int start_pos, int end_pos) {
    int length = end_pos - start_pos + 1;
    char *result = (char *)malloc(length + 1);
    strncpy(result, line + start_pos, length);
    result[length] = '\0';
    return result;
}