#include <string.h>

int locate(const char** list, const char* target) {
    int idx = 0;
    while (list[idx] != NULL) {
        if (strcmp(list[idx], target) == 0) {
            return idx;
        }
        idx ++;
    }
    return -1;
}