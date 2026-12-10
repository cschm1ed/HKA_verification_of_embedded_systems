#include <stdint.h>
#include <assert.h>

extern uint16_t nondet_uint16_t(void);

// Methode zur Sortierung von drei Zahlen wobei doppelt vorkommende Zahlen durch 0 ersetzt werden
// (Programmieren sie einen Code der 3 Zahlen als Parameter
// bekommt und sie von Groß nach Klein sortiert wieder zurückgeben soll. Sind zwei
// Zahlen gleich, wird die Dublette durch eine Null ersetzt und nur die verbleibenden
// zwei Zahlen sortiert und als dritte Stelle Null ausgegeben.)
// Aufgabe 3
int* func_sortThreeNumbers(uint16_t a, uint16_t b, uint16_t c)
{
	// Umgebung
	int i, j, temp;
	int printfOutput = 1;

	// Array Werte zuweisen
	uint16_t* array = malloc(3 *sizeof(uint16_t));
	int array_size = 3;

	array[0] = a;
	array[1] = b;
	array[2] = c;

	// Augabe zur Kontrolle
	if (printfOutput)
	{
		printf("Array Ausgabe vor Sortierung: ");
		for (i = 0; i < (array_size); ++i)
		{
			printf("%i; ", array[i]);
		}
		printf("\n");
	}

	// Sortierung der Zahlen
	for (i = 0; i < (array_size - 1); ++i)
	{
		for (j = 0; j < array_size - 1 - i; ++j )
		{
			if (array[j] < array[j + 1])
			{
				temp = array[j+1];
				array[j+1] = array[j];
				array[j] = temp;
			}
		}
	}

	// Ersetzen der Dubletten
	int unique_count = 1;

	for (i = 1; i < array_size; ++i)
	{
    	if (array[i] != array[unique_count - 1])
    	{
    	    array[unique_count] = array[i];
    	    ++unique_count;
    	}
	}

	// Verbleibende Stellen mit Null auffüllen
	for (i = unique_count; i < array_size; ++i)
	{
	    array[i] = 0;
	}

	// Augabe zur Kontrolle
	if (printfOutput)
	{
		printf("Array Ausgabe nach Sortierung:");
		for (i = 0; i < (array_size); ++i)
		{
			printf("%i; ", array[i]);
		}
		printf("\n\n");
	}

	return array;
}

int* func_sortThreeNumbersVariant(uint16_t a, uint16_t b, uint16_t c)
{
	// Array Werte zuweisen
	int* array = malloc(3 *sizeof(int));
	int array_size = 3;
	
	return array;
}

int main(void)
{
	uint16_t a;
	uint16_t b;
    uint16_t c;

	a = nondet_uint16_t();
	b = nondet_uint16_t();
    c = nondet_uint16_t();

	uint16_t *result = func_sortThreeNumbers(a, b, c);

	if (result)
	{
		// Alle drei Zahlen sind unterschiedlich
		if (a > b && b > c)
		    assert(result[0] == a && result[1] == b && result[2] == c);

		if (a > c && c > b)
		    assert(result[0] == a && result[1] == c && result[2] == b);

		if (b > a && a > c)
		    assert(result[0] == b && result[1] == a && result[2] == c);

		if (b > c && c > a)
		    assert(result[0] == b && result[1] == c && result[2] == a);

		if (c > a && a > b)
		    assert(result[0] == c && result[1] == a && result[2] == b);

		if (c > b && b > a)
		    assert(result[0] == c && result[1] == b && result[2] == a);


		// Zwei gleiche Zahlen sind größer als die dritte Zahl
		if (a == b && b > c)
		    assert(result[0] == a && result[1] == c && result[2] == 0);

		if (a == c && c > b)
		    assert(result[0] == a && result[1] == b && result[2] == 0);

		if (b == c && c > a)
		    assert(result[0] == b && result[1] == a && result[2] == 0);


		// Zwei gleiche Zahlen sind kleiner als die dritte Zahl
		if (a > b && b == c)
		    assert(result[0] == a && result[1] == b && result[2] == 0);

		if (b > a && a == c)
		    assert(result[0] == b && result[1] == a && result[2] == 0);

		if (c > a && a == b)
		    assert(result[0] == c && result[1] == a && result[2] == 0);


		// Alle drei Zahlen sind gleich
		if (a == b && b == c)
		    assert(result[0] == a && result[1] == 0 && result[2] == 0);
	}
	


	

		return 0;
}