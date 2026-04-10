/*
 * For loop gets converted to a while which in turn gets converted to assembly based on one of the
 * two strategies determined by the compiler optimization level:
 * 
 * if compiled with -O0, will produce 'jump-to-middle' like assembly
 * if compiled with -O1, will produce 'gaurded-do' like assembly
 *
 */

#include<stdio.h>

#define WORDSIZE 8*sizeof(long)

int pcount_for(unsigned long x){
    long result = 0;
    size_t i;
    for (i = 0 ; i < WORDSIZE ; i++) {
        unsigned bit = (x>>i) & 0x1;
        result += bit;
    }
    return result;
}

void main(){
	printf("%d\n", pcount_for(0x29));
}
