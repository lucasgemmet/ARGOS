// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0190_ReverseInplacePtr.h"

// Function definitions
// TODO: implement ex_0190_ReverseInplacePtr
void ex_0190_ReverseInplacePtr(int *array, int size)
{
    int c = array[0];
    for(int i = 0;i<(size/2);++i)
    {
        printf("%d et %d \n",array[i],array[size-i-1]);
        c = array[i];
        array[i]=array[size-i-1];
        array[size-i-1]=c;
        printf("%d et %d \n",array[i],array[size-i-1]);
    }
}