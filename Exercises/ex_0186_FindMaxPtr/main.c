// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0186_FindMaxPtr.h"

int main(void)
{
  int values[] = {4};
  int *p = ex_0186_FindMaxPtr(values, 1);
  printf("%d",*p);
  return 0;
}
