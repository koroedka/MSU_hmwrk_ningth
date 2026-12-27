#ifndef HEAD_H 
#define HEAD_H 

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int check_sort(double *arr, int len);
void generate(double *arr, int len);
double *read_arr(FILE *f, int *length);
void sort(double *arr, int len);

#define MAX_ARRAY_VALUE 10000
#define RAND_MULTIPLIER 1e-2

#endif
