// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "binary_search.h" 

int binary_search(int *v, int len, int x)
{
    int left;
    int right;
    int mid;

    left = 0;
    right = len - 1;

check:
    if (left > right) goto not_found;

    mid = (left + right) / 2;

    if (v[mid] == x) goto found;
    if (x < v[mid]) goto search_left;
    goto search_right;

search_left:
    right = mid - 1;
    goto check;

search_right:
    left = mid + 1;
    goto check;

found:
    return mid;

not_found:
    return -1;
}