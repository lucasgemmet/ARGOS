// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *vector,int number)
{
    if(vector->size<vector->capacity)
    {
        vector->data[vector->size]=number;
        (vector->size)++;
        return vector->size;
    }else    
    {
        int *save= malloc(vector->capacity*sizeof(int));//we save all the data for putt in the new tab
        for(int i = 0;i<vector->capacity;++i)
        {
            save[i]=vector->data[i];
        }
        if(vector->capacity==0)
        {
            vector->data = malloc(1*sizeof(int));
            if(vector->data == NULL)return -1;
            for(int i = 0;i<vector->capacity;++i)
            {
                vector->data[i]=save[i];
            }
            vector->capacity=1;
        }else
        {
            vector->data = malloc(vector->capacity*2*sizeof(int));
            if(vector->data == NULL)return -1;
            for(int i = 0;i<vector->capacity;++i)//retrive the save before we extend the size of capacity 
            {
                vector->data[i]=save[i];
            }
            vector->capacity *= 2;

        }       
        
        vector->data[vector->size]=number;
        (vector->size)++;
        return vector->size;
    }
}