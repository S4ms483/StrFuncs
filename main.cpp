#include <stdio.h>
#include <assert.h>
#include <stdlib.h>

#include "str.h"
#include "recarray.h"
#include "triarray.h"



int main(void)
{
    size_t sizeX = 0;
    size_t sizeY = 0;

    int* start1 = RecArrayInput(&sizeX, &sizeY);

    printf("Your array as a matrix:\n");
    RecArrayOutput(start1, sizeX, sizeY);

    printf("Max element = %d\n", RecArrayMax(start1, sizeX, sizeY));

    printf("Min element = %d\n", RecArrayMin(start1, sizeX, sizeY));

    free((void*) start1);



    int* start2 = TriArrayInput(&sizeY);

    printf("Your array as a triangle:\n");
    TriArrayOutput(start2, sizeY);

    printf("Max element = %d\n", TriArrayMax(start2, sizeY));

    printf("Min element = %d\n", TriArrayMin(start2, sizeY));

    free((void*) start2);

    return 0;
}