#include <stdio.h>

#define RESET "\033[0;0m"
#define UNDERLINED "\033[4m"

int* RecArrayInput(size_t *sizeX, size_t *sizeY);

void RecArrayOutput(int* RecArray, size_t sizeX, size_t sizeY);

int RecArrayDigit(int* RecArray, size_t sizeX, size_t x, size_t y);

int RecArrayMax(int* RecArray, size_t sizeX, size_t sizeY);

int RecArrayMin(int* RecArray, size_t sizeX, size_t sizeY);