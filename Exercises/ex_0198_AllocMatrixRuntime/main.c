// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

int main(void)
{
  int *matrix = ex_0198_AllocMatrixRuntime(3, 4);
  for(int i = 0;i<12;++i)
  {
    printf("%d",*matrix);
  }
  return 0;
}
