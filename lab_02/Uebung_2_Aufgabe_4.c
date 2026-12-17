
#include <stdio.h>
#include <assert.h>
#include <stdint.h>
#include <stdlib.h>

int test_func(bound){
	uint i = 0;

	while (1)
		i++;

	return i;
}


int main() {
	uint16_t k;
	k = nondet_uint16_t();
	assert(test_func(k) == 100);
	return (0);
}
