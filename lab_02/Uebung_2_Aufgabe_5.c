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

void set_to_1() {
	int zustandSimulation = Zustaende(2);

	if (zustandSimulation == 0) {
		zustandSimulation = Zustaende(2);
	} else if (zustandSimulation == 1) {
	} else {
		zustandSimulation = Zustaende(21);
		zustandSimulation = Zustaende(2);
	}

	//TEST_ASSERT_EQUAL_INT(1, zustandSimulation);
	return ;
}

void set_to_2() {
	int zustandSimulation = Zustaende(2);

	if (zustandSimulation == 0) {
		zustandSimulation = Zustaende(2);
		zustandSimulation = Zustaende(42);
	} 
	else if (zustandSimulation == 1) 
	{
		zustandSimulation = Zustaende(42);
	} 
	else 
	{
		;
	}

	//TEST_ASSERT_EQUAL_INT(2, zustandSimulation);
	return ;
}

int main() {
	int16_t zaehler_oben;
	int16_t zaehler_unten;
	int16_t test_zustand;
	int16_t test_zustand_2;
	int16_t test_zustand_3;
	int ret;
	int previous;

	test_zustand = nondet_int16_t();
	test_zustand_2 = nondet_int16_t();
	test_zustand_3 = nondet_int16_t();

	zaehler_oben = nondet_int16_t();
	zaehler_unten = nondet_int16_t();
	previous = zaehler_unten;

	//while (zaehler_unten < zaehler_oben) {
//
	//	ret = Zustaende(zaehler_unten);
//
	//	if (zaehler_unten == 2)
	//		assert(ret == 1);
	//	else if (previous == 1)
	//		assert(ret == 2);
	//	else if (zaehler_unten > 20 && previous == 2)
	//		assert(ret == 0);
	//	previous = ret;
	//	zaehler_unten += 1;
	//}

	if (test_zustand == 2)
	{
		assert(Zustaende(test_zustand) == 1);
	}
	else
	{
		assert(Zustaende(test_zustand) == 0);
	}
	
	set_to_1();

	assert(Zustaende(test_zustand) == 2);

	set_to_2();

	if (test_zustand > 20)
	{
		assert(Zustaende(test_zustand) == 0);
	}
	else
	{
		assert(Zustaende(test_zustand) == 2);
	}

	return (0);
}
