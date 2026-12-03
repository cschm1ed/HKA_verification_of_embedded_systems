#include <stdint.h>
#include <assert.h>

extern uint16_t nondet_uint16_t(void);

uint16_t saturating_add(uint16_t a, uint16_t b)
{
	if (a > UINT16_MAX - b + 1)
		return UINT16_MAX;
	return a + b;
}

int main(void)
{
	uint16_t a;
	uint16_t b;

	a = nondet_uint16_t();
	b = nondet_uint16_t();

	uint16_t result = saturating_add(a, b);

	assert((a + b <= UINT16_MAX && result == a + b) || (a + b > UINT16_MAX && result == UINT16_MAX));

	return 0;
}
