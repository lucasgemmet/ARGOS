// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0190_ReverseInplacePtr.h"

int main(void)
{
  int array[] = {1, 2, 3, 4, 5};
  ex_0190_ReverseInplacePtr(array, 5);
  for(int i = 0; i<5;++i)
  {
    printf("%d,",array[i]);
  }
  return 0;
}
