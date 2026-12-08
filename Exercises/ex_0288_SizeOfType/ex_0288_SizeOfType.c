// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0288_SizeOfType.h"

// Function definitions
// TODO: implement ex_0288_SizeOfType
size_t ex_0288_SizeOfType(const char *typeName ,size_t count)
{
    size_t taille=0;
    if(((strcmp(typeName ,"char") ==0|| strcmp(typeName ,"int") ==0 ||strcmp(typeName , "double")==0||  strcmp(typeName , "char *")==0|| strcmp(typeName ,"int *")==0 || strcmp(typeName ,"double *")==0)))
    {
        
        for(size_t i = 0 ;i<count;++i)//size of are declare at the compilation we have to manualy set the size
        {
            if(strcmp(typeName ,"char") ==0)
            {
                taille += sizeof(char);
            }
            if(strcmp(typeName ,"int") ==0)
            {
                taille += sizeof(int);
            }
            if(strcmp(typeName ,"double") ==0)
            {
                taille += sizeof(double);
            }
            if(strcmp(typeName ,"char *") ==0)
            {
                taille += sizeof(char *);
            }
            if(strcmp(typeName ,"int *") ==0)
            {
                taille += sizeof(int *);
            }
            if(strcmp(typeName ,"double *") ==0)
            {
                taille += sizeof(double *);
            }
        }
        return taille;
    }

    return 0;
}