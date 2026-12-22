#include "head.h"

#define MAX_ARRAY_VALUE 10000
#define RAND_MULTIPLIER 1e-2

void generate(double *arr, int len)
{
	int i;
	double value;

	srand((unsigned int)time(NULL));

	for (i = 0; i < len; i++)
	{
		value = ((rand() % (2 * MAX_ARRAY_VALUE + 1)) - MAX_ARRAY_VALUE) * RAND_MULTIPLIER;
		arr[i] = value;
	}
}