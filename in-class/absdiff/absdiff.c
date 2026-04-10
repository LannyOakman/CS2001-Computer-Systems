#include <stdio.h>

long absdiff(long x, long y) {
  long result;
  if (x > y) {
    result = x - y;
  } else {
    result = y - x;
  }
  return result;
}

// long absdiff(int x, int y) {
//   long result;
//   if (x > y) {
//     result = x - y;
//   } else {
//     result = y - x;
//   }
//   return result;
// }

void main() {
  printf("absdiff(5,4) = %ld\n", absdiff(5, 4));
  // printf("absdiff(4,5) = %ld\n", absdiff(4, 5));
}
