#include "head.h" 

void generate(double *arr, int len)
{
	double value;
	int i;
	srand(time(NULL));                            
	for (i = 0; i < len; i++)
	{
		value = ((rand() % (2 * MAX_ARRAY_VALUE + 1)) - MAX_ARRAY_VALUE) * RAND_MULTIPLIER;
		arr[i] = value;
	}
}
