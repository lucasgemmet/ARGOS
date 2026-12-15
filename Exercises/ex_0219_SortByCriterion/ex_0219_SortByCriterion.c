// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0219_SortByCriterion.h"

// Function definitions
// TODO: implement ex_0219_Ascending, ex_0219_Descending and ex_0219_SortByCriterion
int ex_0219_Ascending(const void *a,const void *b)
{
    if(*(const double *)b>*(const double *)a)
    {
        return -1;
    }else if(*(const double *)b<*(const double *)a)
    {
        return 1;
    }else
    {
        return 0;
    }
}
int ex_0219_Descending(const void *a,const void *b)
{
    if(*(const double *)a>*(const double *)b)
    {
        return -1;
    }else if(*(const double *)a<*(const double *)b)
    {
        return 1;
    }else
    {
        return 0;
    }
}
void ex_0219_SortByCriterion (double *array,int size,int (*compare)(const void *,const void *))
{
    qsort(array,size,sizeof(double),compare);
}