#include<stdio.h>

long absdiff(long x, long y){
	long result;
	if (x > y){
		result = x - y;
	} else {
		result = y - x;
	}
	return result;
}

void main() {
	long x, y;
	printf("Enter x: ");
	scanf("%ld", &x);
	printf("Enter y: ");
	scanf("%ld", &y);
	printf("absdiff(x,y) = %ld\n", absdiff(x, y));
}
