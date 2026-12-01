// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0110_Minmax.h"

// Function definitions
// TODO: implement ex_0110_Minmax
void ex_0110_Minmax(int a,int b,int c, int *min,int *max)
{
    if(a<b)
    {
        if(a<c)
        {
            *min = a;
        }else{
            *min = c;
        }
    }else if(c<b)
    {
        *min =c;
    }else{
        *min = b;
    }
    
    if(a>b)
    {
        if(a>c)
        {
            *max = a;
        }else{
            *max = c;
        }
    }else if(c>b)
    {
        *max =c;
    }else{
        *max = b;
    }
    
}