#include <stdint.h>
#include <stdio.h>

void printBits(size_t const size, void const *const ptr) {
  unsigned char *b = (unsigned char *)ptr;
  unsigned char byte;
  int i, j;

  for (i = size - 1; i >= 0; i--) {
    for (j = 7; j >= 0; j--) {
      byte = (b[i] >> j) & 1;
      printf("%u", byte);
    }
  }
  puts("");
}

int extractSignedByte(unsigned word, int byte_number) {
  return ((int)(word << (24 - (byte_number << 3)))) >> 24;
}

int main() {
  unsigned word = 0xFFFFFFFF;
  int byte_number = 2;
  int result = extractSignedByte(word, byte_number);
  printf("%X\n", result);
  printf("%d\n", result);

  // printBits(sizeof(result), &result);
  return 0;
}
