#include "head.h"

double *read_arr(FILE *f, int *length)
{
	if (f == NULL) return NULL;
	double *arr, current;
	int len = 0, capacity = 2;
	arr = (double *)malloc(capacity * sizeof(double));
	
	while (fscanf(f, "%lf", &current) == 1)
	{
		++len;
		if (len > capacity)
		{
			capacity *= 2;
			arr = (double *)realloc(arr, capacity * sizeof(double));
		}
		arr[len - 1] = current;
	}
	
	*length = len;
	return arr;
}