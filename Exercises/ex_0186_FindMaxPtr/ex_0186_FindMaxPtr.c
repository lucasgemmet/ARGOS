// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0186_FindMaxPtr.h"

// Function definitions
// TODO: implement ex_0186_FindMaxPtr
int *ex_0186_FindMaxPtr (int *value,int size)
{
    int *adress = value;
    int greater = *value;
    for(int i = 0;i<size;++i)
    {
        if(value[i]>greater)
        {
            greater = value[i];
            adress = &value[i];
        }
    }
    return adress;
}