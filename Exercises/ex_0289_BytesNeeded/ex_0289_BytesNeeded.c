// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0289_BytesNeeded.h"

// Function definitions
// TODO: implement ex_0289_BytesNeeded
size_t ex_0289_BytesNeeded(size_t count)
{
    size_t size=0;
    for(size_t i = 0;i<count;++i)
    {
        size +=sizeof(double);
    }
    return size;
}