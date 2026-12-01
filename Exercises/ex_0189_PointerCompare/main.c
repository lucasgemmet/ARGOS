// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0189_PointerCompare.h"

int main(void)
{
int a[] = {7, -2, 9};
int b[] = {7, -8, 100};
int result = ex_0189_PointerCompare(a, b, 3);
  printf("%d",result);
  return 0;
}
