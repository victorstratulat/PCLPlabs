// SPDX-License-Identifier: BSD-3-Clause

#include <stddef.h>

#include "pointers.h"

int my_strcmp(const char *s1, const char *s2)
{
    /**
     * TODO: implement function
     */
    /* strcmp: String Compare (Comparare de șiruri) */
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }

    return *(const unsigned char *)s1 - *(const unsigned char *)s2;
}

void *my_memcpy(void *dest, const void *src, size_t n)
{
    /**
     * TODO: implement function
     */
    /* memcpy: Memory Copy (Copiere de memorie) */
    unsigned char *d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;

    for (size_t i = 0; i < n; i++) {
        *(d + i) = *(s + i);
    }

    return dest;
}

char *my_strcpy(char *dest, const char *src)
{
    /**
     * TODO: implement function
     */
    /* strcpy: String Copy (Copiere de șiruri) */
    char *start = dest;

    while ((*dest++ = *src++));

    return start;
}