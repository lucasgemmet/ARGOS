// Author: HE-Arc

// Standard includes
#include <stddef.h>

// Local includes
#include "ex_0293_ReverseSentences.h"

// Function definitions
// TODO: implement ex_0293_ReverseSentences
void ex_0293_ReverseSentences(const char **sentences,size_t count)
{
    const char *d;
    for(size_t i = 0;i<count/2;++i)
    {
        d = sentences[i];
        sentences[i]=sentences[count-i-1];
        sentences[count-i-1]=d;
    }
}