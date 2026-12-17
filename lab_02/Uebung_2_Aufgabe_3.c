#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <stdio.h>    // printf

extern uint16_t nondet_uint16_t(void);

// Methode zur Division von zwei Zahlen
int my_divide(int a, int b) 
{
    return a / b;
}

char *my_srtdup(char *src)
{
	char *out = malloc(sizeof(char) * 10);
	int i = 0;

	while (i < 10)
	{
		out[i] = src[i];
		i ++;
	}
	src[i] = 0;
	return out;
}

int main() {

	int16_t a = nondet_int16_t();
	int16_t b = nondet_int16_t();

	int16_t result = my_divide(a, b);

	printf("%s\n", my_srtdup("geht"));
	printf("%s\n", my_srtdup("geht nicht!"));
}
