// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString
char *ex_0292_DuplicateString(const char *source)
{

    char *copy=malloc(strlen(source)*sizeof(char));
    if(copy==NULL)return NULL;
    for(size_t i = 0;i<=strlen(source);++i)// <= beacause we have to copy the \0 a the end of the string 
    {
        copy[i] = source[i];
    }

    return copy;
}