// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "mirror.h"

void mirror(char *s)
{
	/* TODO */
	int string_length = 0;
	while(*(s + string_length) != '\0') ++string_length;
	unsigned char aux;
	int mid = (string_length / 2) - 1;
	for(int i = 0 ; i <= mid ; ++i){
		aux = *(s + i);//caracterul de la inceput
		*(s + i) = *(s + (string_length - 1));//punem pe prima pozitie ultimul caracter
		*(s + (string_length - 1)) = aux;
		--string_length;
	}
}
