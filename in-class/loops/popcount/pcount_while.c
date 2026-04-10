/*
 * if compiled with -Og, will produce 'jump-to-middle' like assembly
 * if compiled with -O1, will produce 'gaurded-do' like assembly
 *
 */

int pcount_while(unsigned long x){
    long result = 0;
    while (x) {
        result += x & 0x1;
        x >>= 1;
    }
    return result;
}