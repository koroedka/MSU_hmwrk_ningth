#include "head.h"

void sort(double *arr, int len)
{
	int width, left, mid, right, i, j, k;
	double *temp;

	if (len <= 1)
	{
		return;
	}

	temp = (double *)malloc(len * sizeof(double));
	if (temp == NULL)
	{
		return;
	}

	for (width = 1; width < len; width *= 2)
	{
		for (left = 0; left < len; left += 2 * width)
		{
			mid = left + width;
			if (mid > len)
			{
				mid = len;
			}

			right = left + 2 * width;
			if (right > len)
			{
				right = len;
			}

			i = left;
			j = mid;
			k = left;

			while (i < mid && j < right)
			{
				if (arr[i] <= arr[j])
				{
					temp[k] = arr[i];
					i++;
				}
				else
				{
					temp[k] = arr[j];
					j++;
				}
				k++;
			}

			while (i < mid)
			{
				temp[k] = arr[i];
				i++;
				k++;
			}

			while (j < right)
			{
				temp[k] = arr[j];
				j++;
				k++;
			}

			for (k = left; k < right; k++)
			{
				arr[k] = temp[k];
			}
		}
	}

	free(temp);
}