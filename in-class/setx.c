#include<stdio.h>

int gt(long x, long y){
    return x > y;
}

void main() {
	printf("x greater than y: %d\n", gt(5,4));
	printf("y greater than x: %d\n", gt(4,5));
}
