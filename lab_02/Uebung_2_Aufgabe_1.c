#include <stdint.h>
#include <assert.h>

extern uint16_t nondet_uint16_t(void);

uint16_t saturating_add(uint16_t a, uint16_t b)
{
	if (a > UINT16_MAX - b)
		return UINT16_MAX;
	return a + b;
}

int main(void)
{
	uint16_t a;
	uint16_t b;

	uint16_t result = saturating_add(a, b);
	return 0;
}
