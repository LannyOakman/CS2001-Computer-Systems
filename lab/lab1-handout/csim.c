// oakmanlt M15624569

#include "lab1.h"
#include "stdbool.h"
#include "string.h"
#include <stdio.h>
#include <stdlib.h>

enum {
  Args_Start_Index = 1,
  Address_Bits = 64,
  Max_Line_Length = 16,
};

typedef struct {
  bool valid;
  long tag;
  int last_used_tick;
} CacheLine;

typedef struct {
  CacheLine *lines;
} CacheSet;

static int cache_tick = 0;

bool parse_args(int argc, char *argv[], int *s, int *E, int *b, char **trace) {
  for (int i = Args_Start_Index; i < argc; i++) {
    if (argv[i][0] != '-') {
      printf("Invalid parameter: %s\n", argv[i]);
      return false;
    }
    switch (argv[i][1]) {
    case 's':
      i++;
      *s = atoi(argv[i]);
      break;
    case 'E':
      i++;
      *E = atoi(argv[i]);
      break;
    case 'b':
      i++;
      *b = atoi(argv[i]);
      break;
    case 't':
      i++;
      *trace = argv[i];
      break;
    default:
      printf("Invalid parameter: %s\n", argv[i]);
      return false;
    }
  }

  return (*s != -1 && *E != -1 && *b != -1 && *trace != NULL);
}

int main(int argc, char *argv[]) {
  int s, E, b = -1;
  char *trace = NULL;

  bool parsed = parse_args(argc, argv, &s, &E, &b, &trace);

  if (!parsed) {
    printf("Usage: ./csim-ref -s <num> -E <num> -b <num> -t <file>\n");
    return 1;
  }

  FILE *file = fopen(trace, "r");

  if (!file) {
    printf("Error opening file: %s\n\r", trace);
    return 1;
  }

  int S = 1 << s;
  int hits = 0, misses = 0, evictions = 0;

  char buffer[Max_Line_Length];

  // allocate cache and sets inside of it.
  CacheSet *cache = malloc(sizeof(CacheSet) * S);

  for (int i = 0; i < S; i++) {
    cache[i].lines = malloc(E * sizeof(CacheLine));

    for (int j = 0; j < E; j++) {
      cache[i].lines[j].valid = false;
      cache[i].lines[j].tag = 0;
      cache[i].lines[j].last_used_tick = 0;
    }
  }

  // read trace file line by line.
  while (fgets(buffer, sizeof(buffer), file) != NULL) {
    if (buffer[0] == 'I') {
      continue;
    }

    char *address_start = &buffer[3];
    char *address_end = strchr(address_start, ',');

    if (!address_end) {
      printf("Invalid trace line: %s\n", buffer);
      continue;
    }

    char operation = buffer[1];
    unsigned long address = strtol(address_start, &address_end, 16);

    // mask/shift index and tag.
    long index = (address >> b) & ((1 << s) - 1);
    long tag = address >> (b + s);

    CacheSet *set = &cache[index];

    int accesses = operation == 'M' ? 2 : 1;
    for (int a = 0; a < accesses; a++) {
      bool hit = false;

      for (int i = 0; i < E; i++) {
        if (set->lines[i].valid && set->lines[i].tag == tag) {
          hits++;
          set->lines[i].last_used_tick = cache_tick;
          cache_tick++;
          hit = true;
          break;
        }
      }
      if (hit)
        continue;

      misses++;

      int target = -1;

      // assuming tick wno't go above 32 bit max.
      int lru = __INT_MAX__;
      for (int i = 0; i < E; i++) {

        if (!set->lines[i].valid) {
          target = i;
          break;
        }

        if (set->lines[i].last_used_tick < lru) {
          lru = set->lines[i].last_used_tick;
          target = i;
        }
      }

      if (set->lines[target].valid) {
        evictions++;
      }

      set->lines[target].valid = true;
      set->lines[target].tag = tag;
      set->lines[target].last_used_tick = cache_tick++;
    }
  }

  for (int i = 0; i < S; i++) {
    free(cache[i].lines);
  }

  free(cache);

  fclose(file);
  printSummary(hits, misses, evictions);

  return 0;
}
