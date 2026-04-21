// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "find_max.h"

void *find_max(void *arr, int n, size_t element_size,
				int (*compare)(const void *, const void *))
{
	qsort(arr , n , element_size , compare);

	printf("%d\n", arr);
}

int compare(const void *a, const void *b)
{
	const int *A = a;
	const int *B = b;

	/**
	 * TODO: Implement function
	 */

	return (B - A);
}
