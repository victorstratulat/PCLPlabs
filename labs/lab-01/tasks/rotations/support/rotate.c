// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "rotate.h"

void rotate_left(unsigned int *number, int bits)
{
	/* TODO */
	__uint32_t number_copy = *(number);
	for(int i = 0 ;i  < bits ; ++i){
		__uint64_t temp = (number_copy & 0x80000000) >> 31;
		number_copy = (number_copy << 1) | temp;
	}
	*number = number_copy;
}

void rotate_right(unsigned int *number, int bits)
{
	/* TODO */
	__uint32_t number_copy = *(number);
	for (int i = 0; i < bits; ++i)
	{
		__uint64_t temp = (number_copy & 0x00000001) << 31;
		number_copy = (number_copy >> 1) | temp;
	}
	*number = number_copy;
}
