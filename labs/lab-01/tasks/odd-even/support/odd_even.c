// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>

#include "odd_even.h"

void print_binary(int number, int nr_bits)
{
	/* TODO */
	char *bit_vector = malloc(nr_bits * sizeof(*bit_vector));
	if(!bit_vector){
		printf("Eroare la alocarea memoriei pentru vectorul de biti!\n");
		return;
	}
	for(int i = 0 ;i  < nr_bits ; ++i){
		*(bit_vector + i) = 1 & number;
		number >>= 1;
	}

	printf("0b");
	for(int i = nr_bits - 1 ; i >= 0 ; --i){
		printf("%d", *(bit_vector + i));
	}
	printf("\n");
	free(bit_vector);
}

void check_parity(int *numbers, int n)
{
	/* TODO */
	int current_number;
	for(int i = 0 ; i < n ; ++i){
		current_number = *(numbers + i);
		if(current_number & 1 ){
			printf("0x%08X\n", current_number);
		} else{
			print_binary(current_number, 8); // par
		}
	}
}
