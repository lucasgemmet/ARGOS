// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0183_CountViaPtr.h"

int main(void)
{
  int data[] = {3, 1, 3, 7, 3};
  int n;
  ex_0183_CountViaPtr(data, 5, 3, &n);
  printf("%d",n);
  return 0;
}
