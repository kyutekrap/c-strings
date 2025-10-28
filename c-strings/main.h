#ifndef cstrings
#define cstrings

char* rightEndBuffer(const char *input, const int len);
void write(int* pos, char** block, char current, const int block_size, int* block_count);
int locate(const char** list, const char* target);
int find(const char* string, const char target);
char *substr(const char* line, int start_pos, int end_pos);

#endif