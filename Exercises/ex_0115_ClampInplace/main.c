// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0115_ClampInplace.h"

int main(void)
{
  int a = 15;
  ex_0115_ClampInplace(&a, 0, 10);
  printf("%d",a);
  return 0;
}
