#include <stdlib.h>

void write(int* pos, char** block, char current, const int block_size, int* block_count) {
	if (*pos + 1 == block_size * (*block_count)) {
		(*block_count) ++;
		*block = realloc(*block, block_size * (*block_count));
	}
    (*block)[*pos] = current;
	(*pos) ++;
}