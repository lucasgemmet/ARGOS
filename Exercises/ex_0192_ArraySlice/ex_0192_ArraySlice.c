// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0192_ArraySlice.h"

// Function definitions
// TODO: implement ex_0192_ArraySlice
int ex_0192_ArraySlice(int *source,int size,int start,int end,int *destination)
{
    int size_dst = end-start;

    if(size_dst<0 || start>size || end > size ||start <0 ||end < 0)
    {
        return -1;
    }
    for(int i = 0;i<size_dst;++i)
    {
        destination[i]=source[i+start];
    }
    return size_dst;
}