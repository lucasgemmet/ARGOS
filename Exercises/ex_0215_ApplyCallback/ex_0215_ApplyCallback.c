// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0215_ApplyCallback.h"

// Function definitions
// TODO: implement ex_0215_ApplyCallback

int ex_0215_ApplyCallback(const int *events,int count,int code,void (*handler)(int))
{  
    if(handler==NULL)return 0;
    int compteur = 0; 
    for(int i = 0; i<count;++i)
    {   
        if(events[i]==code)
        {
            handler(i);
            compteur++;
        }
    }
    return compteur;
}