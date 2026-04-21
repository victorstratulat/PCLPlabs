// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "mirror.h"

int main(void)
{
	/* TODO: Test function */
	char test_str[] = "Sisteme de Operare";

    printf("Original: %s\n", test_str);

    // Apelăm funcția de oglindire
    mirror(test_str);

    printf("Oglindit: %s\n", test_str);

    // Un alt test cu un cuvânt scurt
    char test_str2[] = "Laborator";
    printf("\nOriginal: %s\n", test_str2);
    mirror(test_str2);
    printf("Oglindit: %s\n", test_str2);

    return 0;
}
