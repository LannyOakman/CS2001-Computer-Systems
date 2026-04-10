#include<stdio.h>

/* $begin 230-switch-impl-c */
long switch_eg_impl(long x, long y, long z)
{
    /* Table of code pointers */
    static void *jt[7] = {//line:asm:switch_jumptable
	&&loc_A, &&loc_B, &&loc_C,
	&&loc_def, &&loc_D, &&loc_D,
	&&loc_def
    };
    unsigned long index = x - 1;
    long w = 1;

    if (index > 6)
	goto loc_def;
    /* Multiway branch */
    goto *jt[index]; //line:asm:switch:c_jump

 loc_A:    /* Case 1 */
    w = y*z;
    return w;
 loc_B:    /* Case 2 */
    w = y/z;
    /* Fall through */
 loc_C:     /* Case 3 */
    w += z;
    return w;
 loc_D:    /* Cases 5, 6 */
    w -= z;
    return w;
 loc_def:  /* Default case */
    w = 2;
    return w;
}
/* $end 230-switch-impl-c */

void main() {
    printf("Result=%ld\n", switch_eg_impl(1, 4, 5));
}


