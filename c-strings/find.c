#include <strings.h>

int find(const char* string, const char target) {
    for (int i = 0; i < strlen(string); i++) {
        if (string[i] == target) {
            return i;
        }
    }
    return -1;
}