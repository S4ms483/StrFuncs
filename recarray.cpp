#include "recarray.h"

#include <stdio.h>
#include <stdlib.h>

int* RecArrayInput(size_t* sizeX, size_t* sizeY)
{

    printf(UNDERLINED "Rectangular Array input\n" RESET);
    printf("Enter width and length of the array:\n");
    scanf("%lu %lu", sizeX, sizeY);

    int* start = (int*)calloc((*sizeX) * (*sizeY), sizeof(int));

    int* current = start;

    printf("Enter elements of the array:\n");
    for (size_t i = 0; i < (*sizeX) * (*sizeY); i++)
    {
        scanf("%d", current);
        current++;
    }

    return start;
}


void RecArrayOutput(int* RecArray, size_t sizeX, size_t sizeY)
{
    for (size_t y = 0; y < sizeY; y++)
    {
        for (size_t x = 0; x < sizeX; x++)
        {
            printf("%5d", RecArrayDigit(RecArray, sizeX, x, y));
        }
        printf("\n");
    }
}


int RecArrayDigit(int* RecArray, size_t sizeX, size_t x, size_t y)
{
    return *(int*)((size_t)RecArray + (sizeX * y + x) * sizeof(int));
}



int RecArrayMax(int* RecArray, size_t sizeX, size_t sizeY)
{
    int max = RecArrayDigit(RecArray, sizeX, 0, 0);

    for (size_t y = 0; y < sizeY; y++)
    {
        for (size_t x = 1; x < sizeX; x++)
        {
            if (RecArrayDigit(RecArray, sizeX, x, y) > max)
            {
                max = RecArrayDigit(RecArray, sizeX, x, y);
            }
        }
    }

    return max;
}


int RecArrayMin(int* RecArray, size_t sizeX, size_t sizeY)
{
    int min = RecArrayDigit(RecArray, sizeX, 0, 0);

    for (size_t y = 0; y < sizeY; y++)
    {
        for (size_t x = 1; x < sizeX; x++)
        {
            if (RecArrayDigit(RecArray, sizeX, x, y) < min)
            {
                min = RecArrayDigit(RecArray, sizeX, x, y);
            }
        }
    }

    return min;
}