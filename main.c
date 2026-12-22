#include "head.h"

#define MAX_PRINT_LEN 10

int main(void)
{
	int len = 0, capacity = 2, i, timer = 0;
	double current, *arr;
	FILE *f;

	arr = (double *)malloc(capacity * sizeof(double));
	if (arr == NULL)
	{
		printf("Memory error\n");
		return -1;
	}

	f = fopen("input.txt", "r");
	if (f == NULL)
	{
		printf("File error\n");
		free(arr);
		return -1;
	}

	while (fscanf(f, "%lf", &current) == 1)
	{
		if (len >= capacity)
		{
			capacity *= 2;
			arr = (double *)realloc(arr, capacity * sizeof(double));
			if (arr == NULL)
			{
				printf("Memory error\n");
				fclose(f);
				return -1;
			}
		}
		arr[len] = current;
		len++;
	}
	fclose(f);

	if (len == 0)
	{
		printf("Empty array\n");
		free(arr);
		return -1;
	}

	printf("\nArray before sorting:\n");
	if (len <= MAX_PRINT_LEN)
	{
		for (i = 0; i < len; i++)
		{
			printf("arr[%d] = %.2lf\n", i, arr[i]);
		}
	}
	else
	{
		for (i = 0; i < MAX_PRINT_LEN; i++)
		{
			printf("arr[%d] = %.2lf\n", i, arr[i]);
		}
	}

	timer -= clock();
	sort(arr, len);
	timer += clock();

	printf("\nArray after sorting:\n");
	if (len <= MAX_PRINT_LEN)
	{
		for (i = 0; i < len; i++)
		{
			printf("arr[%d] = %.2lf\n", i, arr[i]);
		}
	}
	else
	{
		for (i = 0; i < MAX_PRINT_LEN; i++)
		{
			printf("arr[%d] = %.2lf\n", i, arr[i]);
		}
	}

	if (check_sort(arr, len))
	{
		printf("\nArray is sorted\nRequired time for sorting %d elements is %lf seconds\n", len, (double)timer / CLOCKS_PER_SEC);
	}
	else
	{
		printf("Array isn't sorted\n");
	}

	free(arr);
	return 0;
}