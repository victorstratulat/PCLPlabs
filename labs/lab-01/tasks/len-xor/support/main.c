// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "len_xor.h"

int main(void)
{
	/* TODO: Test functions */
	const char *test_str1 = "Hello World";
    const char *test_str2 = "Sisteme de Operare";
    
    printf("Lungime '%s': %d\n", test_str1, my_strlen(test_str1));
    printf("Lungime '%s': %d\n", test_str2, my_strlen(test_str2));

    printf("\n--- Test equality_check pentru '%s' ---\n", test_str1);
    equality_check(test_str1);

    printf("\n--- Test equality_check pentru 'aaaaa' ---\n");
    equality_check("aaaaa");

	return 0;
}
