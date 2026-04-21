// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "binary_search.h"

int binary_search(int *v, int len, int dest)
{
	int start = 0;
	int end = len - 1;
	int middle;

	/**
	 * TODO: Implement binary search
	 */
	check_start:
		if(start <= end){
			middle = start + (end - start)/2;
			goto check_mid;
		} else {
			goto result_not_found;
		}
	check_mid:
		if(v[middle] == dest) goto result;
		else goto check_others;
	
	check_others:
		if(v[middle] < dest){
			start = middle + 1;
			goto check_start ;
		} else {
			end = middle - 1;
			goto check_start ;
		}
	result :
		return middle;
	result_not_found:
	return -1;
}
