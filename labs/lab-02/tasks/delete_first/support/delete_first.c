// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "delete_first.h"

char *delete_first(char *s, char *pattern)
{
	/**
	 * TODO: Implement this function
	 */
	int string_length = 0;
	int pattern_length = 0;
	while(s[string_length] != '\0')
		++string_length;
	while (pattern[pattern_length] != '\0')
		++pattern_length;
	if(pattern_length == 0){
		return s;
	}
	int found_flag = -1;
	int found_index = -1;
	for(int i = 0 ; i <= string_length - pattern_length ; ++i){
		found_flag = 1;
		for(int j = 0 ; j < pattern_length ; ++j){
			if(s[i + j] != pattern[j]) {
				found_flag = 0;
				break;
			}
		}
		if(found_flag == 1){
			found_index = i;
			break;
		}
	}
	if(found_index != -1){
		for(int j = found_index ; j <= string_length - pattern_length ; ++j){
			s[j] = s[j + pattern_length];
		}
	}


	return s;
}
