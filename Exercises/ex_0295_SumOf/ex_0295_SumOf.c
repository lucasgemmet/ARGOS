// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0295_SumOf.h"

// Function definitions
// TODO: implement ex_0295_SumOf
int ex_0295_SumOf(int n,...)
{
    va_list list;
    int sum=0;
    if(n <=0)
    {
        return 0;
    }
    va_start(list,n);
    for(int i = 0;i<n;++i)
    {
        sum+=va_arg(list, int);
    }
    va_end(list);
    return sum;
}