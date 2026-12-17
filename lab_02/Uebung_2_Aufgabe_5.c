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
	assert(Zustaende(k));
	return (0);
}