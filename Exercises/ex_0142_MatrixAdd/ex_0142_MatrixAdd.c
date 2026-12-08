// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0142_MatrixAdd.h"

// Function definitions
// TODO: implement ex_0142_MatrixAdd
void ex_0142_MatrixAdd(int a[][NB_COLS],int b[][NB_COLS],int result[][NB_COLS],int rows)
{
    for(int j = 0;j<rows;++j)
    {
        for(int i = 0;i<NB_COLS;++i)
        {
            result[j][i]=a[j][i]+b[j][i];
        }
    }
}