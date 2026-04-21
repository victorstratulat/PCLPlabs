// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "iterate.h"
#include "array.h"

void print_chars(void)
{
	unsigned char *char_ptr  = (unsigned char *)v;
	int vector_size = sizeof(v) / sizeof(v[0]);
	for(int i = 0 ; i  < vector_size * sizeof(int) ; ++i){
		printf("%p -> 0x%x\n" , char_ptr + i , *(char_ptr + i));
	}
	printf("-------------------------------\n");
}

void print_shorts(void)
{
	/**
	 * TODO: Implement function
	 */
	unsigned short *short_ptr = (unsigned short *)v;
	int vector_size = sizeof(v) / sizeof(short); //6
	for(int i = 0; i < vector_size ; ++i){
		printf("%p -> 0x%x\n", short_ptr + i , *(short_ptr + i));
	}

	printf("-------------------------------\n");
}

void print_ints(void)
{
	/**
	 * TODO: Implement function
	 */
	unsigned int *int_ptr = (unsigned int *)v;
	int vector_size = sizeof(v) / sizeof(int);
	for(int i = 0; i < vector_size ; ++i){
		printf("%p -> 0x%x\n", int_ptr + i, *(int_ptr + i));
	}

	printf("-------------------------------\n");
}

void print_long_longs(void)
{
	/**
	 * TODO: Implement function
	 */
	unsigned long long *long_ptr = (unsigned long long *)v;
	int vector_size = sizeof(v) / sizeof(unsigned long long);
	for(int i = 0 ; i < vector_size ; ++i){
		printf("%p -> 0x%llx\n", long_ptr + i, *(long_ptr + i));
	}

	printf("-------------------------------\n");
}
