// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0189_PointerCompare.h"

// Function definitions
// TODO: implement ex_0189_PointerCompare
int ex_0189_PointerCompare(int *first, int*seconde, int size )
{
    for(int i = 0;i<size;++i)
    {
        if(first[i]<seconde[i])
        {
            return -1;
        }
        if(first[i]>seconde[i])
        {
            return 1;
        }
    }
    return 0;
}