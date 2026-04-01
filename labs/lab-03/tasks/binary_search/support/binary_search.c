// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "binary_search.h"

int binary_search(int *v, int len, int dest)
{
	int start = 0;
	int end = len - 1;
	int middle;

check:
	if (start > end) goto not_found;

	middle = (start + end) / 2;

	if (v[middle] == dest) goto found;
	if (dest < v[middle]) goto search_left;
	goto search_right;

search_left:
	end = middle - 1;
	goto check;

search_right:
	start = middle + 1;
	goto check;

found:
	return middle;

not_found:
	return -1;
}
