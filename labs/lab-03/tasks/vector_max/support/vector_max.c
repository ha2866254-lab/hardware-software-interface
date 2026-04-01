// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "vector_max.h"

int vector_max(int *v, int len)
{
    int max;
    unsigned int i;

    max = v[0];
    i = 1;

check_end:
    if (i >= len) goto done;
    if (v[i] > max) goto update_max;
    goto next;

update_max:
    max = v[i];

next:
    i = i + 1;
    goto check_end;

done:
    return max;
}
