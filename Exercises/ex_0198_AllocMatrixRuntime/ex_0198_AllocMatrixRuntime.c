// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

// Function definitions
// TODO: implement ex_0198_AllocMatrixRuntime
int *ex_0198_AllocMatrixRuntime(int row,int cols)
{
    int *ptr_ti = malloc(row*cols*sizeof(int));
    if (ptr_ti == NULL) return NULL;
    if(row<=0||cols<=0) return NULL;
    for(int j = 0;j<(cols);++j)
    {
        for(int i = 0;i<(row);++i)
        {
            *(ptr_ti+(i*cols+j))=(i + 1) * (j + 1);
        }
    }
    return ptr_ti;
}