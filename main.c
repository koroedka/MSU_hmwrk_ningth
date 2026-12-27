#include "head.h"

int main(void)
{                           
	int i, len;
	double *arr1, *arr2;
	clock_t start, end;
	FILE *f;

	f = fopen("input.txt", "r");
	arr1 = read_arr(f, &len);

	arr2 = (double *)malloc(len * sizeof(double));
	generate(arr2, len);

	sort(arr1, len);
	sort(arr2, len);
	
	printf("arr1 (check_sort = %d):\n", check_sort(arr1, len));
	for (i = 0; i < len; i++)
		printf("%.2lf ", arr1[i]);
	printf("\n\n");

	printf("arr2 (check_sort = %d):\n", check_sort(arr2, len));
	for (i = 0; i < len; i++)
		printf("%.2lf ", arr2[i]);
	printf("\n");

	free(arr1);
	free(arr2);
	fclose(f);
	return 0;
}