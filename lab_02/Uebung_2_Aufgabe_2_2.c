#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <stdio.h>    // printf

extern uint16_t nondet_uint16_t(void);

int Zustaende(int input)
{
	static int zustand = 0;

	switch (zustand)
	{
		case 0:
			if (input == 2)
				zustand = 1;
			break;
		case 1:
			zustand = 2;
			break;
		case 2:
			if (input > 20)
				zustand = 0;
			break;
		default:
			zustand = 0;
			break;
	}

	return zustand;
}

int main() {

	int16_t zustand = nondet_int16_6;


}
