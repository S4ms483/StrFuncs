#include <stdio.h>
#include <stdlib.h>

#include "triarray.h"

int* TriArrayInput(size_t* sizeY)
{

    printf(UNDERLINED "Triangular Array input\n" RESET);
    printf("Enter length of the array:\n");
    scanf("%lu", sizeY);

    int* start = (int*)calloc(TriArrayAmount(*sizeY), sizeof(int));

    int* current = start;

    printf("Enter elements of the array:\n");
    for (size_t i = 0; i < TriArrayAmount(*sizeY); i++)
    {
        scanf("%d", current);
        current++;
    }

    return start;
}


size_t TriArrayAmount(size_t sizeY)
{
    return ((1 + sizeY) * sizeY)/2;
}


void TriArrayOutput(int* TriArray, size_t sizeY)
{
    size_t sizeX = 1;
    for (size_t y = 0; y < sizeY; y++)
    {
        for (size_t x = 0; x < sizeX; x++)
        {
            printf("%5d", TriArrayDigit(TriArray, x, y));
        }
        printf("\n");

        sizeX++;
    }
}


int TriArrayDigit(int* TriArray, size_t x, size_t y)
{
    return *(TriArray + TriArrayAmount(y) + x);
}


int TriArrayMax(int* TriArray, size_t sizeY)
{
    int max = TriArrayDigit(TriArray, 0, 0);

    size_t sizeX = 1;
    for (size_t y = 0; y < sizeY; y++)
    {
        for (size_t x = 1; x < sizeX; x++)
        {
            if (TriArrayDigit(TriArray, x, y) > max)
            {
                max = TriArrayDigit(TriArray, x, y);
            }
        }

        sizeX++;
    }

    return max;
}


int TriArrayMin(int* TriArray, size_t sizeY)
{
    int min = TriArrayDigit(TriArray, 0, 0);

    size_t sizeX = 1;
    for (size_t y = 0; y < sizeY; y++)
    {
        for (size_t x = 1; x < sizeX; x++)
        {
            if (TriArrayDigit(TriArray, x, y) < min)
            {
                min = TriArrayDigit(TriArray, x, y);
            }
        }

        sizeX++;
    }

    return min;
}