// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0207_Alloc2dGrid.h"

// Function definitions
// TODO: implement ex_0207_Alloc2dGrid
char **ex_0207_Alloc2dGrid(int row,int cols,char fill)
{
    if(row<=0||cols<=0) return NULL;
    char **tab = malloc(row*sizeof(char*)); //char* because it stock an adress and not a char it way bigger 
    if(tab ==NULL) return NULL;
    for(int i = 0;i<row;++i)
    {
        tab[i] =malloc(cols*sizeof(char));
        if(tab[i]==NULL) return NULL;
        for(int j = 0;j<cols;++j)
        {            
            tab[i][j]=fill;
        }
    }
    return tab;


}