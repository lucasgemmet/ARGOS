// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0192_ArraySlice.h"

int main(void)
{
  int source[] = {1, 2, 3};
  int destination[3] = {9, 9, 9};
  int count = ex_0192_ArraySlice(source, 3, 2, 2, destination);
    for(int i = 0; i<3;++i)
  {
    printf("%d,",destination[i]);
  }
  printf("%d,",count);
  return 0;
}
