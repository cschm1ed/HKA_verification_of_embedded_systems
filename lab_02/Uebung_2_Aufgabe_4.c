
#include <stdio.h>
#include <assert.h>

int test_func(bound){
	int i = 0;

	while (i < bound)
		i++;

	return i;
}


int main() {

	assert(test_func(100) == 100);
	return (0);
}
