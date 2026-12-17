#include <stdio.h>
#include <assert.h>
#include <stdint.h>
#include <stdlib.h>

/*
  0 ------> 1 --------> 2 ----------|
  |	  i=2		      		i>20    |
  -----------------------------------
*/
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
	int16_t zaehler_oben;
	int16_t zaehler_unten;
	int ret;
	int previous;

	zaehler_oben = nondet_int16_t();
	int16_t zaehler_unten;
	previous = zaehler_unten;

	while (zaehler_unten < zaehler_oben) {

		ret = Zustaende(zaehler_unten);

		if (zaehler_unten == 2)
			assert(ret == 1);
		else if (previous == 1)
			assert(ret == 2);
		else if (zaehler_unten > 20 && previous == 2)
			assert(ret == 0);
		previous = ret;
		zaehler_unten += 1;
	}
	assert(Zustaende(k));
	return (0);
}
