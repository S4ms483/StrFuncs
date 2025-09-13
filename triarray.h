#include <stdio.h>

#define RESET "\033[0;0m"
#define UNDERLINED "\033[4m"

int* TriArrayInput(size_t *sizeY);

size_t TriArrayAmount(size_t sizeY);

void TriArrayOutput(int* TriArray, size_t sizeY);

int TriArrayDigit(int* TriArray, size_t x, size_t y);

int TriArrayMax(int* TriArray, size_t sizeY);

int TriArrayMin(int* TriArray, size_t sizeY);