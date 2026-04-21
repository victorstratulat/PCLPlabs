// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "len_xor.h"

int my_strlen(const char *str)
{
	/* TODO */

	/**
	 * The cast to (void) is used to avoid a compiler warning. Remove the line
	 * below to find out what the warning is.
	 *
	 * Remove this cast when implementing the function.
	 */
	int pos_index = 0;
	while(*(str + pos_index) ^ '\0'){
		++pos_index;
	}
	return pos_index;
}

void equality_check(const char *str)
{
	/* TODO */
	int string_length = my_strlen(str);
	for(int i = 0; i < string_length ; ++i){
		__uint32_t searched_pos = i + (0x00000001 << i);
		if(searched_pos >= string_length){
			searched_pos %= string_length;
		}
		if(*(str + i) ^ *(str + searched_pos)){
			continue;
		} else {
			printf("Address of %c: %p\n" , *(str + i) , (str + i));
		}
	}
}
